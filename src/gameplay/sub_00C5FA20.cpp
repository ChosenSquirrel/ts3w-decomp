extern "C" unsigned __thiscall sub_008292D0(char*, unsigned);
extern "C" unsigned __thiscall sub_0082AE80(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C5FA20(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_008292D0((char*)a0, (unsigned)x1);
    unsigned x3 = (unsigned)x2;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = sub_0082AE80((char*)x3);
    return (unsigned)x4;
}
