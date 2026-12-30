extern "C" void __thiscall sub_0080F2F0(char*);
extern "C" void __thiscall sub_00807AA0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_0080F660(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1020AE8;
    *(unsigned int*)(q + 0x4) = 0x1020AC4;
    sub_0080F2F0(p);
    sub_00807AA0(q);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
