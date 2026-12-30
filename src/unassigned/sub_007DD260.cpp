extern "C" char* __thiscall sub_007DD260(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFBEC80u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned char*)(p + 12) = x0;
    *(volatile unsigned*)(p + 0) = 0x101ACE8u;
    *(volatile unsigned*)(p + 4) = 0x101ACCCu;
    return p;
}
