extern "C" char* __thiscall sub_00406280(char*);
extern "C" char* __thiscall sub_00405350(char*);

extern "C" char* __thiscall sub_0040C020(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406280(a);
    *(volatile unsigned*)(p + 0) = 0xF99B34u;
    unsigned x1 = (unsigned)(p + 36);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 32) = x1;
    *(volatile unsigned*)(p + 20) = x1;
    *(volatile unsigned*)(p + 16) = x1;
    x1 += 16;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 24) = x1;
    unsigned x2 = 0xF99AC0u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 28) = x2;
    unsigned x3 = (unsigned)(p + 72);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(p + 68) = x3;
    *(volatile unsigned*)(p + 56) = x3;
    *(volatile unsigned*)(p + 52) = x3;
    *(volatile unsigned*)(p + 64) = x2;
    x3 += 16;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = (unsigned)(p + 88);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 60) = x3;
    sub_00405350((char*)x4);
    return p;
}
