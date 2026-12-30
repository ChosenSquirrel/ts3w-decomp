extern "C" unsigned __thiscall sub_00581D80(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00581F00(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFCB7ECu;
    *(volatile unsigned*)(p + 8) = 0xFCB7DCu;
    sub_00581D80(a);
    unsigned x1 = *(const volatile unsigned*)(p + 24);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    *(volatile unsigned*)(p + 8) = 0xFB2CBCu;
    *(volatile unsigned*)(p + 0) = 0xFF39F8u;
}
