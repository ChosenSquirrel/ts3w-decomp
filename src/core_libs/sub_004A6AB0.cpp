extern "C" unsigned* __thiscall sub_004A6AB0(unsigned* p, const unsigned* a, const unsigned* volatile b) {
    p[0] = a[0];
    p[1] = a[1];
    p[2] = a[2];
    unsigned value = a[3];
    const unsigned* q = b;
    p[3] = value;
    p[4] = q[0];
    return p;
}
