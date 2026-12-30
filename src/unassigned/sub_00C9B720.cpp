extern "C" __attribute__((minsize)) void __thiscall sub_00C9B720(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = *(const volatile unsigned*)(p + 196);
    unsigned x1 = a1;
    *(volatile unsigned*)(x1 + 0) = x0;
    unsigned x2 = *(const volatile unsigned*)(p + 200);
    unsigned x3 = a2;
    *(volatile unsigned*)(x3 + 0) = x2;
}
