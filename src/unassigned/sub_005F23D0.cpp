extern "C" __attribute__((minsize)) void __thiscall sub_005F23D0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    unsigned x1 = *(const volatile unsigned*)(p + 56);
    *(volatile unsigned*)(x0 + 0) = x1;
    unsigned x2 = *(const volatile unsigned*)(p + 60);
    *(volatile unsigned*)(x0 + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(p + 64);
    unsigned x4 = *(const volatile unsigned*)(p + 68);
    *(volatile unsigned*)(x0 + 8) = x3;
    *(volatile unsigned*)(x0 + 12) = x4;
}
