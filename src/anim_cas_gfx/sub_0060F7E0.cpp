extern "C" unsigned __thiscall sub_0060E860(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0060F7E0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = (unsigned)(*(const unsigned char*)&a1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_0060E860((char*)r_ecx, 0x34u, r_eax);
    return r_eax;
}
