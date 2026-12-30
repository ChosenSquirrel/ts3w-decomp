extern "C" unsigned __cdecl sub_00F68DB0(unsigned);
extern "C" unsigned __cdecl sub_00F69410(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F68050(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    unsigned p1 = r_esi;
    r_eax = sub_00F68DB0(p1);
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_20;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_esi;
    unsigned p3 = r_eax;
    r_eax = sub_00F69410(p3, p2);
    L_20:
    return r_eax;
}
