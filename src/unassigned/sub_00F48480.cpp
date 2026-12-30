extern "C" __attribute__((minsize)) void __cdecl sub_00F48480(volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a2;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x0 + 12) = x1;
    *(volatile unsigned*)(x0 + 4) = 0x20u;
    *(volatile unsigned*)(x0 + 8) = 0x0u;
    *(volatile unsigned*)(x0 + 0) = 0x0u;
}
