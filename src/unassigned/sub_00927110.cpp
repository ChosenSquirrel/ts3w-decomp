extern "C" unsigned __thiscall sub_00926A20(char*);

extern "C" char* __thiscall sub_00927110(char* a, volatile unsigned a1) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFF5F1Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 0) = 0x10423A8u;
    *(volatile unsigned*)(p + 4) = 0x1042398u;
    *(volatile unsigned*)(p + 20) = x0;
    unsigned x1 = (unsigned)(p + 16);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 8) = x0;
    *(volatile unsigned*)(x1 + 12) = x0;
    *(volatile unsigned*)(p + 36) = 0x10423CCu;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned char*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    unsigned x2 = (unsigned)(p + 48);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 20) = x1;
    sub_00926A20((char*)x2);
    unsigned x4 = a1;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 160) = x4;
    return p;
}
