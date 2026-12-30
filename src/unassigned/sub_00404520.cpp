extern "C" void __thiscall sub_004018A0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00404520(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xF98098;
    sub_004018A0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
