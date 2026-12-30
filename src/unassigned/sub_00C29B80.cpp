extern "C" unsigned __thiscall sub_00683120(char*);

extern "C" char* __thiscall sub_00C29B80(char* a, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00683120(a);
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a3;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 144) = x1;
    unsigned x4 = a4;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 156) = x4;
    *(volatile unsigned*)(p + 0) = 0x107690Cu;
    *(volatile unsigned*)(p + 148) = x2;
    *(volatile unsigned*)(p + 152) = x3;
    return p;
}
