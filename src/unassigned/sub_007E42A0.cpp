extern "C" void __thiscall sub_005172A0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_007E42A0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x101BBC0;
    *(unsigned int*)(q + 0x4) = 0x101BBA8;
    *(unsigned int*)(q + 0x10) = 0x101BB58;
    sub_005172A0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
