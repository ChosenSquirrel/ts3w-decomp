extern "C" char* __thiscall sub_00839A40(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x107396Cu;
    *(volatile unsigned*)(p + 8) = 0x0u;
    unsigned x0 = (unsigned)(p + 12);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1022E0Cu;
    *(volatile unsigned*)(p + 4) = 0x1022E08u;
    *(volatile unsigned*)(x0 + 4) = x0;
    *(volatile unsigned*)(x0 + 0) = x0;
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 20) = x1;
    return p;
}
