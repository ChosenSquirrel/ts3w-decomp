extern "C" void __thiscall sub_006CAF20(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_006D7E00(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFF658C;
    sub_006CAF20(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
