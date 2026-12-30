extern "C" __attribute__((minsize)) void __thiscall sub_009B28F0(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned x0 = *(const volatile unsigned*)(p + 0);
    unsigned x1 = a1;
    *(volatile unsigned*)(x1 + 0) = x0;
    unsigned x2 = *(const volatile unsigned*)(p + 4);
    unsigned x3 = a2;
    *(volatile unsigned*)(x3 + 0) = x2;
    unsigned x4 = *(const volatile unsigned*)(p + 12);
    unsigned x5 = a3;
    *(volatile unsigned*)(x5 + 0) = x4;
    unsigned x6 = *(const volatile unsigned*)(p + 8);
    unsigned x7 = a4;
    *(volatile unsigned*)(x7 + 0) = x6;
}
