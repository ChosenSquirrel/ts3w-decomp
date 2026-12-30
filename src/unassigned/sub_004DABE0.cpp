extern "C" void __thiscall sub_004DAB70(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_004DABE0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFB82F8;
    sub_004DAB70(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
