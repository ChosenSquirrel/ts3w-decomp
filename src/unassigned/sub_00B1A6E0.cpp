extern "C" unsigned __thiscall sub_005BF1E0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00B1A6E0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 20);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x106AE04u;
    sub_005BF1E0((char*)x0);
    unsigned x2 = *(const volatile unsigned*)(p + 16);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    if (x2) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x2;
        __asm__("" : "+a"(t));
        F f = t[1];
        __asm__("" : "+d"(f));
        f((void*)x2);
    }
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
}
