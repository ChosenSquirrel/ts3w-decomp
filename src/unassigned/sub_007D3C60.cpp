extern "C" unsigned __thiscall sub_007D3950(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007D3C60(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x101A1F4u;
    sub_007D3950(a);
    unsigned x1 = *(const volatile unsigned*)(p + 28);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    void* q = *(void**)(p + 12);
    __asm__("" : "+S"(q));
    if (q)
        sub_004E3F70(q);
}
