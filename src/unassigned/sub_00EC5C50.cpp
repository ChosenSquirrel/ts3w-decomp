extern "C" char* __thiscall sub_00EC5C50(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x40u;
    *(volatile unsigned*)(p + 8) = q;
    *(volatile unsigned char*)(p + 12) = 0x1u;
    *(volatile unsigned*)(p + 0) = 0x10F3F24u;
    return p;
}
