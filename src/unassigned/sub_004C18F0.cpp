extern "C" __attribute__((minsize)) void __cdecl sub_004C18F0(volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = 0;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x0 + 0) = 0x4C17F0u;
    *(volatile unsigned*)(x0 + 16) = 0x1u;
    *(volatile unsigned*)(x0 + 12) = x1;
    *(volatile unsigned*)(x0 + 20) = x1;
}
