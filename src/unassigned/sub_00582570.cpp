extern "C" char* __thiscall sub_00582570(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFCB894u;
    unsigned x0 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(x0 + 8) = 0xFCB8C8u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x0 + 0) = x0;
    *(volatile unsigned*)(x0 + 4) = x0;
    *(volatile unsigned*)(p + 16) = x1;
    return p;
}
