extern "C" void __thiscall sub_00D1B270(char*);
extern "C" void __thiscall sub_00D1B130(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00C9FB10(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x107CC00;
    *(unsigned int*)(q + 0x8) = 0x108604C;
    sub_00D1B270(p);
    sub_00D1B130(q);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
