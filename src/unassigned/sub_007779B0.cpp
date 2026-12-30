extern "C" char* __thiscall sub_00D4D0B0(char*);

extern "C" char* __thiscall sub_007779B0(char* a, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D4D0B0(a);
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a3;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 32) = 0xFA1B84u;
    *(volatile unsigned*)(p + 36) = 0xF9A44Cu;
    *(volatile unsigned*)(p + 40) = x1;
    *(volatile unsigned*)(p + 0) = 0x100D1C8u;
    *(volatile unsigned*)(p + 32) = 0x100D1B8u;
    *(volatile unsigned*)(p + 36) = 0x100D1ACu;
    *(volatile unsigned*)(p + 44) = x2;
    *(volatile unsigned*)(p + 48) = x3;
    *(volatile unsigned char*)(p + 52) = 0x0u;
    return p;
}
