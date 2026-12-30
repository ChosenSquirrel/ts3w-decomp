extern "C" __attribute__((minsize)) void __cdecl sub_00F69350(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a2;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = a3;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(x0 + 4) = x1;
    unsigned x3 = a4;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(x0 + 8) = x2;
    unsigned x4 = a5;
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)(x0 + 12) = x3;
    *(volatile unsigned*)(x0 + 0) = x4;
}
