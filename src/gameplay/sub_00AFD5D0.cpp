extern "C" unsigned* __thiscall sub_00AFD5D0(unsigned* p, const unsigned* a, const unsigned* volatile b, const unsigned* volatile c) {
    p[0] = a[0];
    p[1] = a[1];
    p[2] = a[2];
    p[3] = a[3];
    const unsigned* q1 = b;
    p[4] = q1[0];
    p[5] = q1[1];
    p[6] = q1[2];
    p[7] = q1[3];
    const unsigned* q2 = c;
    p[8] = q2[0];
    p[9] = q2[1];
    p[10] = q2[2];
    p[11] = q2[3];
    return p;
}
