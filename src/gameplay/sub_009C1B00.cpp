extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __stdcall sub_009C1B00(volatile unsigned a1) {
    unsigned char x1 = 1u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    return (unsigned char)x1;
}
