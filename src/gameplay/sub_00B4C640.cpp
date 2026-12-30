extern "C" unsigned __thiscall sub_00B4B770(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B4C640(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00B4B770((char*)r_ecx, r_eax);
    if (((r_eax) == 0)) goto L_14;
    r_eax = r_eax + (0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_14:
    r_eax = 0x11EB8D0u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
