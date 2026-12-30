extern "C" unsigned __thiscall sub_0050A6A0(char*);
extern "C" unsigned __thiscall sub_0050A860(char*);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_0050A970(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_eax = sub_0050A6A0((char*)r_ecx);
    r_esi = r_eax;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    L_8:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0050A860((char*)r_ecx);
    if ((((unsigned char)r_eax) != 0)) goto L_8;
    return;
}
