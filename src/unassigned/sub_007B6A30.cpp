extern "C" __attribute__((minsize)) void __cdecl sub_007B6A30(volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(x0 + 28) = 0x11D858Cu;
    *(volatile unsigned*)(x0 + 32) = 0x11D85ECu;
    *(volatile unsigned*)(x0 + 36) = 0x11D85BCu;
}
