extern "C" __attribute__((minsize)) void __cdecl sub_009836E0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6, volatile unsigned a7, volatile unsigned a8, volatile unsigned a9) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a2;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = a3;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(x0 + 0) = x1;
    unsigned x3 = a4;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(x0 + 4) = x2;
    unsigned x4 = a5;
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)(x0 + 8) = x3;
    unsigned x5 = a6;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)(x0 + 12) = x4;
    unsigned x6 = a7;
    __asm__ volatile("" : "+d"(x6) : : "memory");
    *(volatile unsigned*)(x0 + 16) = x5;
    unsigned x7 = a8;
    __asm__ volatile("" : "+c"(x7) : : "memory");
    *(volatile unsigned*)(x0 + 20) = x6;
    unsigned x8 = a9;
    __asm__ volatile("" : "+d"(x8) : : "memory");
    *(volatile unsigned*)(x0 + 24) = x7;
    *(volatile unsigned*)(x0 + 28) = x8;
}
