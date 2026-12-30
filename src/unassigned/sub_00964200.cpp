

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00964200(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1044BF8u;
    *(volatile unsigned*)(p + 4) = 0x1044BF0u;
    unsigned x0 = *(const volatile unsigned*)(p + 52);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    if (x0) {
        using F = void (__thiscall *)(void*);
        F* t = *(F**)x0;
        __asm__("" : "+a"(t));
        F f = t[1];
        __asm__("" : "+d"(f));
        f((void*)x0);
    }
    *(volatile unsigned*)(p + 4) = 0x107396Cu;
    *(volatile unsigned*)(p + 0) = 0xFA1B78u;
}
