extern "C" char* __thiscall sub_008396F0(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1022DC8u;
    *(volatile unsigned*)(p + 12) = q;
    return p;
}
