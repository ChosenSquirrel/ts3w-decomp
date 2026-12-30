extern "C" __attribute__((minsize)) void __cdecl sub_007D9380(volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(x0 + 12) = 0x101A59Cu;
    *(volatile unsigned*)(x0 + 0) = 0x11C7E54u;
    *(volatile unsigned*)(x0 + 4) = 0x11C7E54u;
    *(volatile unsigned*)(x0 + 8) = 0x11C7E55u;
}
