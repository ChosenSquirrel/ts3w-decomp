extern "C" void __thiscall sub_005182A0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_0077ECD0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0x100E4A0;
    *(volatile unsigned int*)(q + 0x4) = 0x100E378;
    *(volatile unsigned int*)(q + 0x250) = 0x100E300;
    *(volatile unsigned int*)(q + 0x2E0) = 0x100E2E4;
    *(volatile unsigned int*)(q + 0x2E0) = 0xFA1B78;
    sub_005182A0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
