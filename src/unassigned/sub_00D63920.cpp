extern "C" unsigned __thiscall sub_00444770(char*);
extern "C" unsigned __thiscall sub_00731CF0(char*);

extern "C" void __thiscall sub_00D63920(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 40);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x10897E0u;
    sub_00444770((char*)x0);
    sub_00731CF0(p);
}
