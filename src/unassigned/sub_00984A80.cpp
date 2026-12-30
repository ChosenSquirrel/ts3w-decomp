extern "C" char* __thiscall sub_00500A30(char*);

extern "C" char* __thiscall sub_00984A80(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 8);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x0u;
    sub_00500A30((char*)x0);
    *(volatile unsigned*)(p + 36) = 0x1046A18u;
    unsigned x2 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 24) = x2;
    *(volatile unsigned*)(p + 28) = x2;
    *(volatile unsigned*)(p + 32) = 0x11C7E56u;
    return p;
}
