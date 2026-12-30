extern "C" char* __thiscall sub_00A4B330(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
    *(volatile unsigned*)(p + 4) = q;
    return p;
}
