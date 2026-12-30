extern "C" char* __thiscall sub_00C0F4E0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = 0x1073F48;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = 0x1073F28;
    *(unsigned int*)(p + 0x14) = a;
    return p;
}
