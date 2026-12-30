extern "C" unsigned __thiscall sub_0079BB90(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0079BCA0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_0079BB90(a);
    unsigned x1 = *(const volatile unsigned*)(p + 28);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    void* q = *(void**)(p + 12);
    __asm__("" : "+S"(q));
    if (q)
        sub_004E3F70(q);
}
