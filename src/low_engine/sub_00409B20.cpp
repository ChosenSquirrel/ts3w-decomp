extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_00409780(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00409B20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = sub_004E3F90(0x60u, 0xF98CA0u, 0u, 0u, 0u, 0u);
    if (((r_eax) == 0)) goto L_22;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return sub_00409780((char*)r_ecx);
    L_22:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
