extern "C" char* __thiscall sub_0064E5E0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)p = 0xFECF6C;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = 0xFECF48;
    return p;
}
