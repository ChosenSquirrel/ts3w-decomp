extern "C" char* __thiscall sub_006A8F10(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x40u;
    *(volatile unsigned*)(p + 4) = 0x40u;
    *(volatile unsigned*)(p + 8) = q;
    return p;
}
