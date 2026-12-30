extern "C" void __thiscall sub_006F5C40(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00D6FBC0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x108AF90;
    sub_006F5C40(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
