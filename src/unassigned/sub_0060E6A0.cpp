extern "C" __attribute__((minsize)) void __thiscall sub_0060E6A0(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x0 = *(const volatile unsigned*)(p + 44);
    unsigned x1 = a1;
    *(volatile unsigned*)(x1 + 0) = x0;
    unsigned x2 = *(const volatile unsigned*)(p + 48);
    unsigned x3 = a2;
    *(volatile unsigned*)(x3 + 0) = x2;
    unsigned x4 = *(const volatile unsigned*)(p + 52);
    unsigned x5 = a3;
    *(volatile unsigned*)(x5 + 0) = x4;
}
