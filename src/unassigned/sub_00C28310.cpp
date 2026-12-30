extern "C" unsigned __thiscall sub_00C28210(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C28310(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C28210(a);
    unsigned x1 = *(const volatile unsigned*)(p + 364);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    if (x1) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x1;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x1);
    }
    unsigned x2 = *(const volatile unsigned*)(p + 360);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    if (x2) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x2;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x2);
    }
    unsigned x3 = *(const volatile unsigned*)(p + 356);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    if (x3) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x3;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x3);
    }
    unsigned x4 = *(const volatile unsigned*)(p + 352);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    if (x4) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x4;
        __asm__("" : "+a"(t));
        F f = t[2];
        __asm__("" : "+d"(f));
        f((void*)x4);
    }
    unsigned x5 = *(const volatile unsigned*)(p + 84);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    if (x5)
        sub_004E3F70((void*)x5);
    void* q = *(void**)(p + 68);
    __asm__("" : "+S"(q));
    if (q)
        sub_004E3F70(q);
}
