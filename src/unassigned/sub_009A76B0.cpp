extern "C" __attribute__((minsize)) void __cdecl sub_009A76B0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x0 = a1;
    unsigned x1 = a2;
    unsigned x2 = *(const volatile unsigned*)(x1 + 0);
    *(volatile unsigned*)(x0 + 0) = x2;
    unsigned x3 = *(const volatile unsigned*)(x1 + 4);
    *(volatile unsigned*)(x0 + 4) = x3;
    unsigned x4 = *(const volatile unsigned*)(x1 + 8);
    unsigned x5 = *(const volatile unsigned*)(x1 + 12);
    *(volatile unsigned*)(x0 + 8) = x4;
    *(volatile unsigned*)(x0 + 12) = x5;
    unsigned x6 = a3;
    unsigned x7 = *(const volatile unsigned*)(x6 + 0);
    *(volatile unsigned*)(x0 + 16) = x7;
    unsigned x8 = *(const volatile unsigned*)(x6 + 4);
    *(volatile unsigned*)(x0 + 20) = x8;
    unsigned x9 = *(const volatile unsigned*)(x6 + 8);
    unsigned x10 = *(const volatile unsigned*)(x6 + 12);
    *(volatile unsigned*)(x0 + 24) = x9;
    *(volatile unsigned*)(x0 + 28) = x10;
}
