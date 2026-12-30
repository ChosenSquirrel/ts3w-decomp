extern "C" void __thiscall sub_00CD3560(char*);
extern "C" void __thiscall sub_00CEDD50(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00CD0280(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x107E608;
    *(unsigned int*)(q + 0x8) = 0x1083A04;
    sub_00CD3560(p);
    sub_00CEDD50(q);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
