extern "C" unsigned __thiscall sub_0068EC50(char*);
extern "C" unsigned __cdecl sub_00D25E00(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __stdcall sub_00D26270(volatile unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0068EC50((char*)r_ecx);
    if (((r_eax) == 0)) goto L_1A;
    unsigned p1 = r_eax;
    unsigned p2 = r_esi;
    r_eax = sub_00D25E00(p2, p1);
    L_1A:
    return;
}
