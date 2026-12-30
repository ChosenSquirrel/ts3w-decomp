extern "C" char* __thiscall sub_007C4670(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = 0x1016EE4u;
    *(volatile unsigned*)(p + 20) = 0x1016ED4u;
    unsigned x1 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 8) = x1;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = 0x11C7E55u;
    return p;
}
