extern "C" __attribute__((minsize)) void __thiscall sub_00F61720(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    *(volatile unsigned*)(x0 + 32) = (unsigned)p;
    unsigned x1 = *(const volatile unsigned*)(p + 28);
    *(volatile unsigned*)(x0 + 28) = x1;
    unsigned x2 = *(const volatile unsigned*)(p + 28);
    *(volatile unsigned*)(x2 + 32) = x0;
    *(volatile unsigned*)(p + 28) = x0;
}
