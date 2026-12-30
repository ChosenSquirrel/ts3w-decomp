extern "C" unsigned __thiscall sub_00D646D0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D64BD0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1089EB8u;
    sub_00D646D0(a);
    unsigned x1 = *(const volatile unsigned*)(p + 64);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    if (x1) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x1;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x1);
    }
    unsigned x2 = *(const volatile unsigned*)(p + 60);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    if (x2) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x2;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x2);
    }
    unsigned x3 = *(const volatile unsigned*)(p + 56);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    if (x3) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x3;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x3);
    }
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
}
