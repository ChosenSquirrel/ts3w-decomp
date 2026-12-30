extern "C" void __thiscall sub_005172A0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_00532AC0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0xFBD900;
    *(volatile unsigned int*)(q + 0x4) = 0xFBD8E8;
    *(volatile unsigned int*)(q + 0x10) = 0xFBD898;
    *(volatile unsigned int*)(q + 0x70) = 0xFBD87C;
    *(volatile unsigned int*)(q + 0x70) = 0xFA1B78;
    sub_005172A0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
