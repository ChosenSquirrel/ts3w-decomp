extern "C" char* __thiscall sub_00D64010(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 4) = q;
    *(volatile unsigned*)(p + 0) = 0x1089810u;
    return p;
}
