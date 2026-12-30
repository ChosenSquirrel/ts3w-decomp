extern "C" unsigned __thiscall sub_00401040(char*);
extern "C" unsigned __cdecl sub_00401F10(unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_0072E200(volatile unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_19;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00401040((char*)r_ecx);
    unsigned p1 = r_esi;
    r_eax = sub_00401F10(p1);
    L_19:
    return;
}
