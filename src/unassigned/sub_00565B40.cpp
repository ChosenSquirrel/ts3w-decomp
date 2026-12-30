extern "C" unsigned __thiscall sub_005659D0(char*);

extern "C" void __thiscall sub_00565B40(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 12);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFC1998u;
    *(volatile unsigned*)(p + 8) = 0xFC1990u;
    *(volatile unsigned*)(x0 + 0) = 0xFC198Cu;
    sub_005659D0((char*)x0);
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
}
