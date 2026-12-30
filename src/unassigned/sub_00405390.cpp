extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00405390(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = *(const volatile unsigned*)(p + 32);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    if (x0)
        sub_004E3F70((void*)x0);
    unsigned x1 = *(const volatile unsigned*)(p + 16);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    void* q = *(void**)(p + 0);
    __asm__("" : "+S"(q));
    if (q)
        sub_004E3F70(q);
}
