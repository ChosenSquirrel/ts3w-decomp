extern "C" void __thiscall sub_005172A0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_00522650(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFBC748;
    *(unsigned int*)(q + 0x4) = 0xFBC730;
    *(unsigned int*)(q + 0x10) = 0xFBC6E0;
    sub_005172A0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
