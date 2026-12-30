extern "C" char* __thiscall sub_006DEA60(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = (unsigned)p;
    *(volatile unsigned*)(p + 0) = (unsigned)p;
    *(volatile unsigned*)(p + 8) = 0x0u;
    return p;
}
