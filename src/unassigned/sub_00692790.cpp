extern "C" char* __thiscall sub_00699850(char*);

extern "C" char* __thiscall sub_00692790(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00699850(a);
    *(volatile unsigned*)(p + 0) = 0xFF265Cu;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 32) = x1;
    *(volatile unsigned*)(p + 36) = x1;
    *(volatile unsigned*)(p + 40) = x1;
    *(volatile unsigned*)(p + 44) = 0xFF262Cu;
    return p;
}
