extern "C" char* __thiscall sub_004E2960(char*);

extern "C" char* __thiscall sub_004E1850(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 16);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x0u;
    *(volatile unsigned*)(p + 4) = 0x4u;
    *(volatile unsigned*)(p + 8) = 0x0u;
    *(volatile unsigned*)(p + 12) = 0xEA60u;
    sub_004E2960((char*)x0);
    return p;
}
