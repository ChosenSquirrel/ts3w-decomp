extern "C" __attribute__((minsize)) void __cdecl sub_0076BF10(volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a2;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(x0 + 8);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(x1 + 0) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 12);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(x1 + 4) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 0);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    unsigned x5 = *(const volatile unsigned*)(x0 + 4);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)(x1 + 8) = x4;
    *(volatile unsigned*)(x1 + 12) = x5;
}
