extern "C" unsigned __thiscall sub_00515B30(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007E5E00(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x101C2F0u;
    *(volatile unsigned*)(p + 4) = 0x101C1C8u;
    *(volatile unsigned*)(p + 592) = 0x101C1BCu;
    *(volatile unsigned*)(p + 596) = 0x101C1B8u;
    unsigned x0 = *(const volatile unsigned*)(p + 644);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    if (x0) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x0;
        __asm__("" : "+a"(t));
        F f = t[1];
        __asm__("" : "+d"(f));
        f((void*)x0);
    }
    unsigned x1 = *(const volatile unsigned*)(p + 640);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    if (x1) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x1;
        __asm__("" : "+a"(t));
        F f = t[1];
        __asm__("" : "+d"(f));
        f((void*)x1);
    }
    *(volatile unsigned*)(p + 596) = 0x107396Cu;
    *(volatile unsigned*)(p + 592) = 0xFB2CBCu;
    sub_00515B30(p);
}
