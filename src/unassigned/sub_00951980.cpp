extern "C" __attribute__((minsize)) void __thiscall sub_00951980(char* p, volatile unsigned a1) {
    unsigned x0 = *(const volatile unsigned*)(p + 8);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 12);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(x2 + 0) = x1;
    unsigned x3 = *(const volatile unsigned*)(p + 8);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)(x3 + 8);
    __asm__ volatile("" : "+a"(x4) : : "memory");
}
