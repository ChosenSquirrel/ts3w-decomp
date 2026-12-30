extern "C" void __thiscall sub_007CFED0(char*);
extern "C" void __thiscall sub_004F08D0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_007D0080(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1017B00;
    sub_007CFED0(p);
    sub_004F08D0(q);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
