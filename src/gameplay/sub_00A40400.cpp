extern "C" unsigned __thiscall sub_00A400E0(char*, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00A349E0(unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00A40400(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = a2;
    r_edx = a1;
    unsigned p1 = r_eax;
    unsigned p2 = r_edx;
    r_eax = sub_00A400E0((char*)(r_ecx), p2, p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_22;
    r_eax = ((r_eax) + (0x14u));
    unsigned p3 = r_eax;
    r_eax = sub_00A349E0(p3);
    return r_eax;
    L_22:
    r_eax = 0u;
    return r_eax;
}
