extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00900450(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = *(const volatile unsigned*)(p + 104);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    if (x0)
        sub_004E3F70((void*)x0);
    unsigned x1 = *(const volatile unsigned*)(p + 96);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    unsigned x2 = *(const volatile unsigned*)(p + 88);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    if (x2)
        sub_004E3F70((void*)x2);
    unsigned x3 = *(const volatile unsigned*)(p + 80);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    if (x3)
        sub_004E3F70((void*)x3);
    unsigned x4 = *(const volatile unsigned*)(p + 72);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    if (x4)
        sub_004E3F70((void*)x4);
    unsigned x5 = *(const volatile unsigned*)(p + 64);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    if (x5)
        sub_004E3F70((void*)x5);
    unsigned x6 = *(const volatile unsigned*)(p + 56);
    __asm__ volatile("" : "+a"(x6) : : "memory");
    if (x6)
        sub_004E3F70((void*)x6);
    unsigned x7 = *(const volatile unsigned*)(p + 48);
    __asm__ volatile("" : "+a"(x7) : : "memory");
    if (x7)
        sub_004E3F70((void*)x7);
    unsigned x8 = *(const volatile unsigned*)(p + 28);
    __asm__ volatile("" : "+a"(x8) : : "memory");
    if (x8)
        sub_004E3F70((void*)x8);
    unsigned x9 = *(const volatile unsigned*)(p + 20);
    __asm__ volatile("" : "+a"(x9) : : "memory");
    if (x9)
        sub_004E3F70((void*)x9);
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
}
