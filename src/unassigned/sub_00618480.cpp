extern "C" __attribute__((minsize)) void __cdecl sub_00618480(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x0 = a2;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = a3;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(x2 + 0) = x1;
    unsigned x3 = *(const volatile unsigned*)(x0 + 4);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(x2 + 12) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 24);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)(x2 + 4) = x4;
    unsigned x5 = *(const volatile unsigned*)(x0 + 28);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = a1;
    __asm__ volatile("" : "+d"(x6) : : "memory");
    *(volatile unsigned*)(x2 + 8) = x5;
    unsigned x7 = *(const volatile unsigned*)(x6 + 40);
    __asm__ volatile("" : "+c"(x7) : : "memory");
    *(volatile unsigned*)(x2 + 16) = x7;
}
