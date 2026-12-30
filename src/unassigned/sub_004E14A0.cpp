extern "C" unsigned __thiscall sub_004E1670(char*);
extern "C" unsigned __thiscall sub_004E26E0(char*);

extern "C" void __thiscall sub_004E14A0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 48);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    sub_004E1670((char*)x0);
    unsigned x2 = (unsigned)(p + 28);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    sub_004E26E0((char*)x2);
    unsigned x4 = (unsigned)(p + 12);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    sub_004E26E0((char*)x4);
}
