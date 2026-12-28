#include "rt.h"

/* Traffic counters: how much is sent and received per second. */

typedef struct {
    int count;
    float rate;
    float peak;
} RtRate;

typedef struct {
    RtTime since;
    RtRate sent_packets;
    RtRate sent_bytes;
    RtRate received_packets;
    RtRate received_bytes;
} RtMetric;

extern RtMetric rt_metric;
extern RtTime rt_metric_start;

void rt_comm_metric_update_single(RtRate *rate, u32 msecs) {
    if (msecs != 0) {
        rate->rate = (float)(u32)rate->count / ((float)msecs / 1000.0f);
    } else {
        rate->rate = 0;
    }
    if (rate->rate > rate->peak) {
        rate->peak = rate->rate;
    }
    rate->count = 0;
}

void rt_comm_metric_update(void) {
    u32 msecs;

    rt_time_elapsed_msecs(&rt_metric.since, &msecs);
    if (msecs > 1000) {
        rt_comm_metric_update_single(&rt_metric.sent_packets, msecs);
        rt_comm_metric_update_single(&rt_metric.sent_bytes, msecs);
        rt_comm_metric_update_single(&rt_metric.received_packets, msecs);
        rt_comm_metric_update_single(&rt_metric.received_bytes, msecs);
        rt_time_start(&rt_metric.since);
    }
}

void rt_comm_metric_add_data(int sent, int received, int overhead) {
    if (sent != 0) {
        rt_metric.sent_packets.count++;
        rt_metric.sent_bytes.count += sent + overhead;
    }
    if (received != 0) {
        rt_metric.received_packets.count++;
        rt_metric.received_bytes.count += received + overhead;
    }
    rt_comm_metric_update();
}

void rt_comm_metric_init(void) {
    rt_metric.sent_packets.count = 0;
    rt_metric.sent_packets.rate = 0;
    rt_metric.sent_packets.peak = 0;
    rt_metric.sent_bytes.count = 0;
    rt_metric.sent_bytes.rate = 0;
    rt_metric.sent_bytes.peak = 0;
    rt_metric.received_packets.count = 0;
    rt_metric.received_packets.rate = 0;
    rt_metric.received_packets.peak = 0;
    rt_metric.received_bytes.count = 0;
    rt_metric.received_bytes.rate = 0;
    rt_metric.received_bytes.peak = 0;
    rt_time_start(&rt_metric.since);
    rt_metric_start = rt_metric.since;
}
