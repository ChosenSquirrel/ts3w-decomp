extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005CA4E0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFE3648u;
    unsigned x0 = *(const volatile unsigned*)(p + 48);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    if (x0) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x0;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x0);
    }
    unsigned x1 = *(const volatile unsigned*)(p + 44);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    if (x1) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x1;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x1);
    }
    unsigned x2 = *(const volatile unsigned*)(p + 40);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    if (x2) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x2;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x2);
    }
    unsigned x3 = *(const volatile unsigned*)(p + 36);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    if (x3) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x3;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x3);
    }
    unsigned x4 = *(const volatile unsigned*)(p + 8);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    if (x4)
        sub_004E3F70((void*)x4);
    *(volatile unsigned*)(p + 0) = 0xFA1B78u;
}
