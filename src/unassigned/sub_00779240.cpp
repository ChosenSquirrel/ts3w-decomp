extern "C" unsigned __thiscall sub_004E87F0(char*);

extern "C" void __thiscall sub_00779240(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 4);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x100DE40u;
    sub_004E87F0((char*)x0);
    *(volatile unsigned*)(p + 0) = 0x112C100u;
}
