extern "C" char* __thiscall sub_007CC3D0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = 0x10178E4;
    *(unsigned int*)(p + 0x10) = a;
    return p;
}
