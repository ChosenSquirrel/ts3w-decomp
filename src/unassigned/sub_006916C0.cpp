extern "C" void __thiscall sub_00452740(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_006916C0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFF22D0;
    sub_00452740(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
