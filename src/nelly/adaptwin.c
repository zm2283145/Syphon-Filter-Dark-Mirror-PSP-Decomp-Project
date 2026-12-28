/* Window length for a pitch period, both in samples. */
int NellyAdaptiveWindow(float period) {
    int length = 0x105;

    if (period > 96.0f) {
        goto done;
    }
    length = 0xF1;
    if (period > 88.0f) {
        goto done;
    }
    length = 0xDD;
    if (period > 80.0f) {
        goto done;
    }
    length = 0xC9;
    if (period > 72.0f) {
        goto done;
    }
    length = 0xB5;
    if (period > 64.0f) {
        goto done;
    }
    length = 0xA1;
done:
    return length;
}
