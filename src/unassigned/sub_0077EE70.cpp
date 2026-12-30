extern "C" void __thiscall sub_00521AF0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_0077EE70(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0x100E770;
    *(volatile unsigned int*)(q + 0x4) = 0x100E648;
    *(volatile unsigned int*)(q + 0x250) = 0x100E5D8;
    *(volatile unsigned int*)(q + 0x380) = 0x100E5B8;
    *(volatile unsigned int*)(q + 0x380) = 0xFA1B78;
    sub_00521AF0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
