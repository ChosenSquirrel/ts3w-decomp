extern "C" char* __thiscall sub_0072AF40(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a1;
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    *(volatile unsigned*)(p + 0) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    *(volatile unsigned*)(p + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    *(volatile unsigned*)(p + 8) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    *(volatile unsigned*)(p + 12) = x4;
    unsigned x5 = a2;
    unsigned x6 = *(const volatile unsigned*)(x5 + 0);
    *(volatile unsigned*)(p + 16) = x6;
    unsigned x7 = *(const volatile unsigned*)(x5 + 4);
    *(volatile unsigned*)(p + 20) = x7;
    unsigned x8 = *(const volatile unsigned*)(x5 + 8);
    *(volatile unsigned*)(p + 24) = x8;
    return p;
}
