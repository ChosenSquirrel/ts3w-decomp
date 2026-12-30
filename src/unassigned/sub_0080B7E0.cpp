extern "C" void __thiscall sub_0080F3D0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0080B7E0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFEBE38u;
    *(volatile unsigned*)(p + 4) = 0xFEBE10u;
    unsigned x0 = *(const volatile unsigned*)(p + 64);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    if (x0) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x0;
        __asm__("" : "+a"(t));
        F f = t[1];
        __asm__("" : "+d"(f));
        f((void*)x0);
    }
    sub_0080F3D0(p);
}
