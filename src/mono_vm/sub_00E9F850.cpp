extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9F850(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(x1) >> (3u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = (unsigned)(((int)x2) * -0x61C8864F);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
