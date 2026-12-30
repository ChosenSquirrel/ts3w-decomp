extern "C" void __thiscall sub_00A19470(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00A0C380(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1056628;
    sub_00A19470(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
