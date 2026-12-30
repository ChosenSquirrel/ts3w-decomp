extern "C" char* __thiscall sub_007098F0(char*);
extern "C" char* __thiscall sub_0058B2F0(char*);
extern "C" char* __thiscall sub_00EC6D30(char*);

extern "C" char* __thiscall sub_00EC9FE0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 12) = 0x10F576Cu;
    unsigned x0 = (unsigned)(p + 16);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x11C7E54u;
    *(volatile unsigned*)(p + 4) = 0x11C7E54u;
    *(volatile unsigned*)(p + 8) = 0x11C7E56u;
    sub_007098F0((char*)x0);
    unsigned x2 = (unsigned)(p + 32);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 24) = 0x0u;
    *(volatile unsigned short*)(p + 28) = 0x3E8u;
    sub_0058B2F0((char*)x2);
    unsigned x4 = (unsigned)(p + 48);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    sub_00EC6D30((char*)x4);
    return p;
}
