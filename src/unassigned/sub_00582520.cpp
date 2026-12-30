extern "C" char* __thiscall sub_00582520(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFCB890u;
    *(volatile unsigned*)(x0 + 8) = 0xFCB898u;
    *(volatile unsigned*)(x0 + 0) = x0;
    *(volatile unsigned*)(x0 + 4) = x0;
    return p;
}
