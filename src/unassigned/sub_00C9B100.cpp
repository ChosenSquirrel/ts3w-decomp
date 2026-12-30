extern "C" char* __thiscall sub_00C936A0(char*);

extern "C" char* __thiscall sub_00C9B100(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C936A0(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107C310u;
    *(volatile unsigned*)(p + 192) = x1;
    *(volatile unsigned*)(p + 196) = x1;
    *(volatile unsigned*)(p + 200) = x1;
    *(volatile unsigned*)(p + 204) = x1;
    *(volatile unsigned*)(p + 212) = x1;
    return p;
}
