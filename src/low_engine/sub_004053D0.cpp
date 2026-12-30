extern "C" unsigned* __thiscall sub_004053D0(const unsigned* p, unsigned) {
    if (__builtin_expect((int)p[13] > 0, 1)) {
        const volatile unsigned* q = p;
        unsigned i = q[12];
        return (unsigned*)q[4] + i;
    }
    return nullptr;
}
