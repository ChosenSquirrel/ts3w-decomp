extern "C" unsigned __thiscall sub_00E4DD30(char*);

extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00E69690(char* a0) {
    unsigned x1 = sub_00E4DD30((char*)a0);
    unsigned x2 = 0;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    return ((unsigned long long)(unsigned)x2 << 32) | (unsigned)x1;
}
