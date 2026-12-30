extern "C" void __thiscall sub_00964200(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_0096C4F0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)(q + 0x660) = 0x107396C;
    sub_00964200(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
