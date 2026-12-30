

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006CF3E0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = *(const volatile unsigned*)(p + 20);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    if (x0) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x0;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x0);
        *(volatile unsigned*)(p + 20) = 0;
    }
    unsigned x1 = *(const volatile unsigned*)(p + 16);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    if (x1) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x1;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x1);
        *(volatile unsigned*)(p + 16) = 0;
    }
    unsigned x2 = *(const volatile unsigned*)(p + 12);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    if (x2) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x2;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x2);
        *(volatile unsigned*)(p + 12) = 0;
    }
}
