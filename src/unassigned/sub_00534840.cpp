extern "C" void __thiscall sub_005172A0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_00534840(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0xFBE0A8;
    *(volatile unsigned int*)(q + 0x4) = 0xFBE090;
    *(volatile unsigned int*)(q + 0x10) = 0xFBE040;
    *(volatile unsigned int*)(q + 0x70) = 0xFBE020;
    *(volatile unsigned int*)(q + 0x70) = 0xFA1B78;
    sub_005172A0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
