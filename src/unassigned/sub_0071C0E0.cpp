extern "C" void __thiscall sub_006FD930(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_0071C0E0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFFC248;
    sub_006FD930(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
