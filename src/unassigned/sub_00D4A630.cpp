extern "C" void __thiscall sub_00D63FE0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00D4A630(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x108835C;
    sub_00D63FE0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
