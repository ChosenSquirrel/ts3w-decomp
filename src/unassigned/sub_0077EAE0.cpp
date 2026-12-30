extern "C" void __thiscall sub_00515B30(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_0077EAE0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0x100E1F0;
    *(volatile unsigned int*)(q + 0x4) = 0x100E0C8;
    *(volatile unsigned int*)(q + 0x250) = 0x100E0AC;
    *(volatile unsigned int*)(q + 0x250) = 0xFA1B78;
    sub_00515B30(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
