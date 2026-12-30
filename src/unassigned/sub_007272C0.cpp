extern "C" __attribute__((minsize)) void __thiscall sub_007272C0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    unsigned x1 = *(const volatile unsigned*)(p + 24);
    *(volatile unsigned*)(x0 + 0) = x1;
    unsigned x2 = *(const volatile unsigned*)(p + 28);
    *(volatile unsigned*)(x0 + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(p + 32);
    unsigned x4 = *(const volatile unsigned*)(p + 36);
    *(volatile unsigned*)(x0 + 8) = x3;
    *(volatile unsigned*)(x0 + 12) = x4;
}
