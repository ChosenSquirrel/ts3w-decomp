extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_007479A0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007488B0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = sub_004E3F90(0xEE0u, 0x1003054u, 0u, 0u, 0u, 0u);
    if (((r_eax) == 0)) goto L_25;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return sub_007479A0((char*)r_ecx, a1);
    L_25:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
