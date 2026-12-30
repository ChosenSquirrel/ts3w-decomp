extern "C" char* __thiscall sub_00AAB320(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 0) = 0x106459Cu;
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
