extern "C" unsigned __thiscall sub_00657EA0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_006583D0(char* a0) {
    unsigned x1 = sub_00657EA0((char*)a0);
    unsigned char x2 = 1u;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned char)x2;
}
