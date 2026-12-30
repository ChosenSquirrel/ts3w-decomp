extern "C" char* __thiscall sub_00699850(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFF2F00u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 12) = x0;
    unsigned x1 = (unsigned)(p + 8);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 8) = x0;
    *(volatile unsigned*)(x1 + 12) = x0;
    *(volatile unsigned*)(p + 28) = 0xFF2F28u;
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned char*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    return p;
}
