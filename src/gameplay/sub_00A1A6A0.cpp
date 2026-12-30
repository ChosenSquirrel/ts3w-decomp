extern "C" unsigned __cdecl sub_00A349E0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A1A6A0(char* a0) {
    unsigned x1 = (unsigned)(a0) + (0x5Cu);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = sub_00A349E0((unsigned)x1);
    return (unsigned)x2;
}
