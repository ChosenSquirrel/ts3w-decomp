extern "C" unsigned __thiscall sub_00688AF0(char*);

extern "C" char* __thiscall sub_00688B70(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00688AF0(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFF0594u;
    *(volatile unsigned*)(p + 76) = x1;
    *(volatile unsigned*)(p + 80) = x1;
    *(volatile unsigned char*)(p + 84) = x1;
    return p;
}
