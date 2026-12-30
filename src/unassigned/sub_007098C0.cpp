extern "C" char* __thiscall sub_007098C0(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 0) = 0xFFE054u;
    unsigned x0 = *(const volatile unsigned*)(q + 0);
    *(volatile unsigned*)(p + 8) = x0;
    unsigned x1 = *(const volatile unsigned*)(q + 4);
    *(volatile unsigned*)(p + 12) = x1;
    unsigned x2 = *(const volatile unsigned*)(q + 8);
    *(volatile unsigned*)(p + 16) = x2;
    unsigned x3 = *(const volatile unsigned*)(q + 12);
    *(volatile unsigned*)(p + 20) = x3;
    return p;
}
