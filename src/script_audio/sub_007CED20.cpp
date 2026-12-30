extern "C" unsigned __thiscall sub_006E8330(char*);
extern "C" unsigned __thiscall sub_006E8400(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007CED20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = sub_006E8330((char*)r_ecx);
    if (((r_eax) == 0)) goto L_10;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return sub_006E8400((char*)r_ecx);
    L_10:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
