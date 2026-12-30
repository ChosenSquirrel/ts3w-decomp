extern "C" char* __thiscall sub_00CDC620(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x0u;
    *(volatile unsigned*)(p + 0) = 0x107FA44u;
    *(volatile unsigned*)(p + 8) = q;
    *(volatile unsigned*)(p + 12) = 0x7FFFFFFFu;
    return p;
}
