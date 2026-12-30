extern "C" __attribute__((minsize)) void __thiscall sub_009D76D0(char* p, volatile unsigned a1) {
    unsigned x0 = *(const volatile unsigned*)(p + 20);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(p + 12);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 20) = x0;
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = x2;
}
