extern "C" void __thiscall sub_00607760(char*);
extern "C" void __thiscall sub_00933D20(char*);
extern "C" void __cdecl sub_00933D60(void*);

extern "C" char* __thiscall sub_0094A250(char* p, unsigned int a) {
    __asm__("" : "+S"(p));
    char* q = p + 0x18;
    __asm__("" : "+c"(q));
    *(unsigned int*)p = 0x1043B20;
    sub_00607760(q);
    sub_00933D20(p);
    if (a & 1)
        sub_00933D60(p);
    return p;
}
