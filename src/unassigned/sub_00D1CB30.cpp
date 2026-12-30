extern "C" __attribute__((minsize)) char* __thiscall sub_00D1CB30(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned char a5, volatile unsigned a6, volatile unsigned a7) {
    unsigned x0 = a1;
    *(volatile unsigned*)(p + 0) = x0;
    unsigned x1 = a2;
    unsigned x2 = *(const volatile unsigned*)(x1 + 0);
    *(volatile unsigned*)(p + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(x1 + 4);
    *(volatile unsigned*)(p + 8) = x3;
    unsigned x4 = *(const volatile unsigned*)(x1 + 8);
    unsigned x5 = a3;
    *(volatile unsigned*)(p + 12) = x4;
    unsigned x6 = a4;
    *(volatile unsigned*)(p + 20) = x6;
    unsigned x7 = a6;
    *(volatile unsigned*)(p + 16) = x5;
    unsigned char x8 = a5;
    *(volatile unsigned*)(p + 28) = x7;
    unsigned x9 = a7;
    *(volatile unsigned char*)(p + 24) = x8;
    unsigned x10 = *(const volatile unsigned*)(x9 + 0);
    *(volatile unsigned*)(p + 32) = x10;
    unsigned x11 = *(const volatile unsigned*)(x9 + 4);
    *(volatile unsigned*)(p + 36) = x11;
    unsigned x12 = *(const volatile unsigned*)(x9 + 8);
    *(volatile unsigned*)(p + 40) = x12;
    unsigned x13 = *(const volatile unsigned*)(x9 + 12);
    *(volatile unsigned*)(p + 44) = x13;
    return p;
}
