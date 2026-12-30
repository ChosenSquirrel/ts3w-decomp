extern "C" char* __thiscall sub_0099B4B0(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x104A67Cu;
    unsigned x0 = *(const volatile unsigned*)(q + 0);
    __asm__ volatile("" : "+d"(x0));
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = 0x104A684u;
    return p;
}
