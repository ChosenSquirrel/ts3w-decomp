extern "C" char* __thiscall sub_004A6AB0(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a1;
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    *(volatile unsigned*)(p + 0) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    *(volatile unsigned*)(p + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    *(volatile unsigned*)(p + 8) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    unsigned x5 = a2;
    *(volatile unsigned*)(p + 12) = x4;
    unsigned x6 = *(const volatile unsigned*)(x5 + 0);
    *(volatile unsigned*)(p + 16) = x6;
    return p;
}
