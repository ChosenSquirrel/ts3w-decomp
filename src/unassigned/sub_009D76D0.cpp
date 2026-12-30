extern "C" __attribute__((minsize)) void __thiscall sub_009D76D0(char* p, volatile unsigned a1) {
    unsigned x0 = *(const volatile unsigned*)(p + 20);
    unsigned x1 = *(const volatile unsigned*)(p + 12);
    *(volatile unsigned*)(p + 20) = x0;
    unsigned x2 = a1;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = x2;
}
