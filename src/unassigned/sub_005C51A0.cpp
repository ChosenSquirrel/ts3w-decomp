extern "C" void __thiscall sub_005C4CF0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_005C51A0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFE2F68;
    sub_005C4CF0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
