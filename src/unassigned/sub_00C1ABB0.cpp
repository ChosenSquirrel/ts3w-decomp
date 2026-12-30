extern "C" unsigned __thiscall sub_00AFD560(char*);

extern "C" char* __thiscall sub_00C1ABB0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107E790u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = (unsigned)(p + 16);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107E790u;
    sub_00AFD560((char*)x2);
    return p;
}
