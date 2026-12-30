extern "C" void __thiscall sub_007CBA50(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00A2B450(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x105A790;
    sub_007CBA50(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
