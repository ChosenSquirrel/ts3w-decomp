extern "C" void __thiscall sub_0080C2E0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00624EF0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFEB970;
    *(unsigned int*)(q + 0x4) = 0xFEB94C;
    sub_0080C2E0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
