extern "C" __attribute__((minsize)) void __cdecl sub_00F78B70(volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(x0 + 0) = 0x0u;
    *(volatile unsigned*)(x0 + 4) = 0x0u;
    *(volatile unsigned*)(x0 + 8) = 0x67452301u;
    *(volatile unsigned*)(x0 + 12) = 0xEFCDAB89u;
    *(volatile unsigned*)(x0 + 16) = 0x98BADCFEu;
    *(volatile unsigned*)(x0 + 20) = 0x10325476u;
    *(volatile unsigned*)(x0 + 24) = 0xC3D2E1F0u;
}
