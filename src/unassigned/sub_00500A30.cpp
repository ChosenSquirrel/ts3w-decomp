extern "C" char* __thiscall sub_00500A30(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)p = a;
    return p;
}
