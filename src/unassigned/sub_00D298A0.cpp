extern "C" unsigned __thiscall sub_00D295E0(char*);

extern "C" void __thiscall sub_00D298A0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D295E0(a);
    unsigned x1 = *(const volatile unsigned*)(p + 88);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 92) = x1;
    *(volatile unsigned*)(p + 84) = 0x0u;
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
}
