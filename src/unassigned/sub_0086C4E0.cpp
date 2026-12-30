extern "C" char* __thiscall sub_0086C4E0(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x0u;
    *(volatile unsigned*)(p + 0) = 0x1029654u;
    *(volatile unsigned*)(p + 8) = q;
    return p;
}
