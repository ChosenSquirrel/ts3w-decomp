extern "C" void __thiscall sub_0069AD70(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_006B05C0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFF3C24;
    sub_0069AD70(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
