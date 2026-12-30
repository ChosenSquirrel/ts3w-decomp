extern "C" unsigned __thiscall sub_00725970(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00725A60(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = (unsigned)&a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00725970((char*)r_ecx, p1);
    return r_eax;
}
