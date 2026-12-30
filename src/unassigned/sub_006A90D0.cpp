extern "C" char* __thiscall sub_006A90D0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0x4) = a;
    return p;
}
