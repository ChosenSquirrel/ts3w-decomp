extern "C" void __thiscall sub_00547CF0(char*);
extern "C" void __thiscall sub_00515B30(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_00548280(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFC06C0;
    *(unsigned int*)(q + 0x4) = 0xFC0598;
    sub_00547CF0(p);
    sub_00515B30(q);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
