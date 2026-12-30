extern "C" unsigned __thiscall sub_00A400E0(char*, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00A349E0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A40400(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = sub_00A400E0((char*)r_ecx, r_edx, r_eax);
    if (((r_eax) == 0)) goto L_22;
    r_eax = r_eax + (0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00A349E0(r_eax);
    return r_eax;
    L_22:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
