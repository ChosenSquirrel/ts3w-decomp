extern "C" unsigned __thiscall sub_00931020(char*);

extern "C" char* __thiscall sub_0088E420(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x0u;
    *(volatile unsigned*)(p + 4) = 0x0u;
    *(volatile unsigned*)(p + 8) = 0x0u;
    unsigned x0 = sub_00931020(a);
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = 0x0u;
    *(volatile unsigned*)(p + 20) = 0xFA212Cu;
    *(volatile unsigned*)(p + 0) = 0x11C7E54u;
    *(volatile unsigned*)(p + 4) = 0x11C7E54u;
    *(volatile unsigned*)(p + 8) = 0x11C7E55u;
    return p;
}
