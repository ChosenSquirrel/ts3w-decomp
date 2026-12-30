extern "C" unsigned __thiscall sub_00B67DB0(char*);
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" unsigned __thiscall sub_006FD930(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00B67F30(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x106E508u;
    sub_00B67DB0(a);
    unsigned x1 = *(const volatile unsigned*)(p + 596);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    unsigned x2 = *(const volatile unsigned*)(p + 580);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    if (x2)
        sub_004E3F70((void*)x2);
    *(volatile unsigned*)(p + 536) = 0x1063DF0u;
    unsigned x3 = *(const volatile unsigned*)(p + 548);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    if (x3)
        sub_004E3F70((void*)x3);
    sub_006FD930(p);
}
