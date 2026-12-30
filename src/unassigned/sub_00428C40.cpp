extern "C" __attribute__((minsize)) void __cdecl sub_00428C40(volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = 0;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x0 + 0) = 0x428AF0u;
    *(volatile unsigned*)(x0 + 4) = 0x428B30u;
    *(volatile unsigned*)(x0 + 8) = 0x428B10u;
    *(volatile unsigned*)(x0 + 12) = 0x428B70u;
    *(volatile unsigned*)(x0 + 16) = 0x428C20u;
    *(volatile unsigned*)(x0 + 104) = x1;
    *(volatile unsigned*)(x0 + 108) = x1;
    *(volatile unsigned*)(x0 + 20) = x1;
    *(volatile unsigned*)(x0 + 112) = 0xF9BEC8u;
    *(volatile unsigned*)(x0 + 116) = 0x77u;
    *(volatile unsigned*)(x0 + 120) = x1;
    *(volatile unsigned*)(x0 + 124) = x1;
    *(volatile unsigned*)(x0 + 128) = x1;
}
