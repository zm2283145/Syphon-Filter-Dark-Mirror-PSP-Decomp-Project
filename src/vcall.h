#ifndef VCALL_H
#define VCALL_H

/* Virtual calls on classes that are not reconstructed yet. VCLASS makes a class whose
   vtable entry at byte offset `off` has the wanted signature. The vtable pointer sits
   `pad` bytes into the object. Entries are 8 bytes and start at 8. */
template <int N> struct Tag {};
template <int Pad> struct Root { u8 pad[Pad]; virtual void r(); };
template <> struct Root<0> { virtual void r(); };
template <int Pad, int N> struct Eights : Eights<Pad, N - 1> {
    virtual void a(Tag<N>); virtual void b(Tag<N>); virtual void c(Tag<N>); virtual void d(Tag<N>);
    virtual void e(Tag<N>); virtual void g(Tag<N>); virtual void h(Tag<N>); virtual void i(Tag<N>);
};
template <int Pad> struct Eights<Pad, 0> : Root<Pad> {};
template <int Pad, int E, int N> struct Slots : Slots<Pad, E, N - 1> { virtual void s(Tag<N>); };
template <int Pad, int E> struct Slots<Pad, E, 0> : Eights<Pad, E> {};
#define VCLASS(name, pad, off, decl) \
    struct name : Slots<pad, (off / 8 - 2) / 8, (off / 8 - 2) % 8> { virtual decl; }

#endif
