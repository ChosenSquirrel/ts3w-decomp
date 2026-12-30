extern "C" unsigned __thiscall sub_00F7F9FE(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F672A0(char* a0) {
    unsigned x1 = sub_00F7F9FE((char*)a0);
    unsigned x2 = 1u;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned)x2;
}
