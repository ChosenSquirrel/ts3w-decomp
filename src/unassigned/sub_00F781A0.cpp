extern "C" __attribute__((minsize)) void __cdecl sub_00F781A0(volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(x0 + 72) = 0x0u;
    *(volatile unsigned*)(x0 + 76) = 0x67452301u;
    *(volatile unsigned*)(x0 + 80) = 0xEFCDAB89u;
    *(volatile unsigned*)(x0 + 84) = 0x98BADCFEu;
    *(volatile unsigned*)(x0 + 88) = 0x10325476u;
}
