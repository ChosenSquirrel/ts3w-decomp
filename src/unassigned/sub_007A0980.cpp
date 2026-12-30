extern "C" char* __thiscall sub_007A0980(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 12) = q;
    *(volatile unsigned*)(p + 0) = 0x0u;
    *(volatile unsigned*)(p + 4) = 0x0u;
    return p;
}
