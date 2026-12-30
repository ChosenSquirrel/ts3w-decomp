extern "C" unsigned* __thiscall sub_0072AF40(unsigned* p, const unsigned* a, const unsigned* volatile b) {
    p[0] = a[0];
    p[1] = a[1];
    p[2] = a[2];
    p[3] = a[3];
    const unsigned* q = b;
    p[4] = q[0];
    p[5] = q[1];
    p[6] = q[2];
    return p;
}
