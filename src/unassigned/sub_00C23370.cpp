extern "C" unsigned __thiscall sub_00C23270(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C23370(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1076334u;
    sub_00C23270(a);
    unsigned x1 = *(const volatile unsigned*)(p + 120);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    unsigned x2 = *(const volatile unsigned*)(p + 92);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    if (x2)
        sub_004E3F70((void*)x2);
    unsigned x3 = *(const volatile unsigned*)(p + 60);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    if (x3)
        sub_004E3F70((void*)x3);
    unsigned x4 = *(const volatile unsigned*)(p + 44);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    if (x4)
        sub_004E3F70((void*)x4);
    unsigned x5 = *(const volatile unsigned*)(p + 28);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    if (x5)
        sub_004E3F70((void*)x5);
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
}
