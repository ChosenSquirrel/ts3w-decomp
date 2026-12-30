extern "C" unsigned __thiscall sub_006CF170(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_006CF230(char* a0, volatile unsigned a1) {
    unsigned x1 = sub_006CF170((char*)a0);
    unsigned char x2 = 1u;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned char)x2;
}
