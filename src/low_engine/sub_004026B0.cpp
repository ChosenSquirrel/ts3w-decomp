extern "C" __attribute__((no_stack_protector)) unsigned long long __stdcall sub_004026B0(volatile unsigned a1) {
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    return ((unsigned long long)(unsigned)x2 << 32) | (unsigned)x1;
}
