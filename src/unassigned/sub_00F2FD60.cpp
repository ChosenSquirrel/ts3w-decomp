extern "C" __attribute__((minsize)) void __cdecl sub_00F2FD60(volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a2;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(x0 + 0) = x2;
    *(volatile unsigned*)(x0 + 4) = 0xFFu;
    *(volatile unsigned*)(x0 + 8) = x2;
    *(volatile unsigned*)(x0 + 12) = 0xFFFFFFE8u;
    *(volatile unsigned*)(x0 + 20) = x1;
    *(volatile unsigned*)(x0 + 16) = x2;
}
