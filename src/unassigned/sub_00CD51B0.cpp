extern "C" char* __thiscall sub_00CD51B0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107E790u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107FBD4u;
    *(volatile unsigned char*)(p + 16) = x2;
    *(volatile unsigned char*)(p + 17) = x2;
    *(volatile unsigned*)(p + 20) = x2;
    *(volatile unsigned*)(p + 24) = x2;
    *(volatile unsigned*)(p + 28) = x2;
    *(volatile unsigned*)(p + 32) = 0x107EBB4u;
    return p;
}
