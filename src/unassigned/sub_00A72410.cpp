extern "C" unsigned __thiscall sub_00A71920(char*);
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" unsigned __thiscall sub_006FD930(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A72410(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1061318u;
    sub_00A71920(a);
    unsigned x1 = *(const volatile unsigned*)(p + 628);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    unsigned x2 = *(const volatile unsigned*)(p + 612);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    if (x2)
        sub_004E3F70((void*)x2);
    unsigned x3 = *(const volatile unsigned*)(p + 600);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    if (x3) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x3;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x3);
    }
    unsigned x4 = *(const volatile unsigned*)(p + 596);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    if (x4) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x4;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x4);
    }
    unsigned x5 = *(const volatile unsigned*)(p + 592);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    if (x5) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x5;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x5);
    }
    sub_006FD930(p);
}
