extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00445470(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xF9EB58u;
    unsigned x0 = *(const volatile unsigned*)(p + 28);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    if (x0)
        sub_004E3F70((void*)x0);
    void* q = *(void**)(p + 12);
    __asm__("" : "+S"(q));
    if (q)
        sub_004E3F70(q);
}
