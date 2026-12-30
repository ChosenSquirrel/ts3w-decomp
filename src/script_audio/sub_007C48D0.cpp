extern "C" unsigned __cdecl sub_008855E0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007C48D0(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_008855E0((unsigned)x1);
    unsigned x3 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
