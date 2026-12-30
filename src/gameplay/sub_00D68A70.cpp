extern "C" unsigned __thiscall sub_00D68320(char*);
extern "C" unsigned __thiscall sub_00D67930(char*);
extern "C" unsigned __thiscall sub_00D68540(char*);
extern "C" void __thiscall sub_00D68790(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D68A70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_00D68320((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00D67930((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_22;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00D68540((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00D68790((char*)r_ecx);
    return;
    L_22:
    return;
}
