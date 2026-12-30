extern "C" void __cdecl sub_00F749C0(void*);

extern "C" __attribute__((no_stack_protector)) bool __thiscall sub_009F2180(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = *(const volatile unsigned*)(p + 4);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    if (x0)
        sub_00F749C0((void*)x0);
    void* q = *(void**)(p + 8);
    __asm__("" : "+S"(q));
    if (q)
        sub_00F749C0(q);
    return true;
}
