extern "C" unsigned __thiscall sub_00D29FB0(char*);
extern "C" unsigned __thiscall sub_00D2A290(char*);

extern "C" void __thiscall sub_00D2A300(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D29FB0(a);
    unsigned x1 = (unsigned)(p + 84);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_00D2A290((char*)x1);
    *(volatile unsigned*)(p + 80) = 0x0u;
    unsigned x3 = 0;
    __asm__ volatile("" : "+a"(x3) : : "memory");
}
