extern "C" __attribute__((minsize)) void __thiscall sub_0080DA90(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    unsigned x1 = *(const volatile unsigned*)(x0 + 4);
    *(volatile unsigned*)(p + 4) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 8);
    *(volatile unsigned*)(p + 8) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 16);
    *(volatile unsigned*)(p + 16) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    *(volatile unsigned*)(p + 12) = x4;
    unsigned x5 = *(const volatile unsigned*)(x0 + 20);
    *(volatile unsigned*)(p + 20) = x5;
}
