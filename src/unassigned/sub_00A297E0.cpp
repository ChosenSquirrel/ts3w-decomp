extern "C" void __thiscall sub_00893740(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00A297E0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x105A294;
    *(unsigned int*)(q + 0x8) = 0x105A290;
    sub_00893740(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
