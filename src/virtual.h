#ifndef VIRTUAL_H
#define VIRTUAL_H

/* Virtuals<Data, N> is a class with N virtual functions whose purpose is not
   known, stored after the fields of Data. The next virtual function that a class
   adds has number N + 1. The compiler limits how deep templates may nest, so
   most functions are added eight at a time. */
template <class Data, int N> struct Slot {};

template <class Data, int K> struct VirtualEights : VirtualEights<Data, K - 1> {
    virtual void unknown(Slot<Data, K * 8 - 7> *);
    virtual void unknown(Slot<Data, K * 8 - 6> *);
    virtual void unknown(Slot<Data, K * 8 - 5> *);
    virtual void unknown(Slot<Data, K * 8 - 4> *);
    virtual void unknown(Slot<Data, K * 8 - 3> *);
    virtual void unknown(Slot<Data, K * 8 - 2> *);
    virtual void unknown(Slot<Data, K * 8 - 1> *);
    virtual void unknown(Slot<Data, K * 8> *);
};
template <class Data> struct VirtualEights<Data, 0> : Data {};
template <> struct VirtualEights<void, 0> {};

template <class Data, int K, int R> struct VirtualOnes : VirtualOnes<Data, K, R - 1> {
    virtual void unknown(Slot<Data, K * 8 + R> *);
};
template <class Data, int K> struct VirtualOnes<Data, K, 0> : VirtualEights<Data, K> {};

template <class Data, int N> struct Virtuals : VirtualOnes<Data, N / 8, N % 8> {};

#endif
