extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007D4D30(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x101A26Cu;
    unsigned x0 = *(const volatile unsigned*)(p + 24);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    if (x0)
        sub_004E3F70((void*)x0);
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
}
