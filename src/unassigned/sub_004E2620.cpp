extern "C" unsigned __thiscall sub_004E14A0(char*);
extern "C" unsigned __thiscall sub_004E1670(char*);

extern "C" void __thiscall sub_004E2620(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 160);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    sub_004E14A0((char*)x0);
    unsigned x2 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    sub_004E14A0((char*)x2);
    unsigned x4 = (unsigned)(p + 16);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    sub_004E1670((char*)x4);
}
