extern "C" void __thiscall sub_0054C130(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_0054D000(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFC116C;
    sub_0054C130(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
