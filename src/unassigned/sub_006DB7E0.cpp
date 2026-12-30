extern "C" __attribute__((minsize)) void __thiscall sub_006DB7E0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    *(volatile unsigned*)(p + 40) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    *(volatile unsigned*)(p + 44) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    *(volatile unsigned*)(p + 48) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    *(volatile unsigned*)(p + 52) = x4;
}
