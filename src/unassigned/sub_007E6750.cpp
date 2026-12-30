extern "C" void __cdecl sub_004E3F70(void*);
extern "C" unsigned __thiscall sub_00542430(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007E6750(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x101C630u;
    *(volatile unsigned*)(p + 4) = 0x101C508u;
    *(volatile unsigned*)(p + 592) = 0x101C3F8u;
    *(volatile unsigned*)(p + 1680) = 0x101C3ECu;
    *(volatile unsigned*)(p + 1684) = 0x101C3E8u;
    unsigned x0 = *(const volatile unsigned*)(p + 1748);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    if (x0)
        sub_004E3F70((void*)x0);
    unsigned x1 = *(const volatile unsigned*)(p + 1740);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    if (x1) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x1;
        __asm__("" : "+a"(t));
        F f = t[1];
        __asm__("" : "+d"(f));
        f((void*)x1);
    }
    unsigned x2 = *(const volatile unsigned*)(p + 1736);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    if (x2) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x2;
        __asm__("" : "+a"(t));
        F f = t[1];
        __asm__("" : "+d"(f));
        f((void*)x2);
    }
    *(volatile unsigned*)(p + 1684) = 0x107396Cu;
    *(volatile unsigned*)(p + 1680) = 0xFB2CBCu;
    sub_00542430(p);
}
