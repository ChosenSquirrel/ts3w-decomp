extern "C" char* __thiscall sub_00516040(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFBEC80u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned char*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = 0xFBABB0u;
    *(volatile unsigned*)(p + 0) = 0xFBACC0u;
    *(volatile unsigned*)(p + 4) = 0xFBACA8u;
    *(volatile unsigned*)(p + 16) = 0xFBABE0u;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = 0x1u;
    *(volatile unsigned char*)(p + 28) = x0;
    *(volatile unsigned char*)(p + 29) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    *(volatile unsigned*)(p + 36) = x0;
    return p;
}
