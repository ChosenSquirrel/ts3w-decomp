extern "C" char* __thiscall sub_00533130(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFBEC80u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned char*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = 0x1053988u;
    *(volatile unsigned*)(p + 0) = 0xFBDB18u;
    *(volatile unsigned*)(p + 4) = 0xFBDB00u;
    *(volatile unsigned*)(p + 16) = 0xFBDAE4u;
    *(volatile unsigned char*)(p + 20) = 0x5u;
    return p;
}
