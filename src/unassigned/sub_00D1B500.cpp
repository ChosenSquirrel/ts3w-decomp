extern "C" void __thiscall sub_00D1B130(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00D1B500(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1084E90;
    *(unsigned int*)(q + 0x8) = 0x108604C;
    sub_00D1B130(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
