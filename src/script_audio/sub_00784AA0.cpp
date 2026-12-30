extern "C" unsigned* __thiscall sub_00784AA0(unsigned* p, const unsigned* a, const unsigned* volatile b) {
    p[0] = a[0];
    p[1] = a[1];
    p[2] = a[2];
    const unsigned* q = b;
    p[3] = q[0];
    p[4] = q[1];
    p[5] = q[2];
    return p;
}
