extern "C" void __thiscall sub_00893740(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00A1CA00(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1058B1C;
    *(unsigned int*)(q + 0x8) = 0x1058B18;
    sub_00893740(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
