extern "C" char* __thiscall sub_0086C6F0(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x0u;
    *(volatile unsigned*)(p + 0) = 0x1029690u;
    *(volatile unsigned*)(p + 8) = q;
    return p;
}
