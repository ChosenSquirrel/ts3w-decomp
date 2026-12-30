extern "C" void __thiscall sub_00731CF0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00C7E320(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x107A358;
    sub_00731CF0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
