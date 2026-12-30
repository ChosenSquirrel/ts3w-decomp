extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005AF110(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(x1) + (0x1Eu);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = (unsigned)(x2) << (4u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = (unsigned)(x3) + ((unsigned)a0);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    return (unsigned)x4;
}
