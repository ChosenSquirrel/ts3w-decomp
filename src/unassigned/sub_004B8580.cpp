extern "C" char* __thiscall sub_004B8580(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 0) = q;
    q = 0;
    __asm__ volatile("" : "+c"(q));
    *(volatile unsigned*)(p + 4) = q;
    *(volatile unsigned*)(p + 8) = q;
    *(volatile unsigned*)(p + 12) = q;
    *(volatile unsigned*)(p + 16) = q;
    *(volatile unsigned*)(p + 20) = q;
    return p;
}
