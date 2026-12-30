extern "C" char* __thiscall sub_00883010(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned char*)(p + 0) = 0x0u;
    *(volatile unsigned char*)(p + 1) = 0x0u;
    *(volatile unsigned*)(p + 16) = 0x102CCB4u;
    unsigned x0 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = 0x11C7E56u;
    return p;
}
