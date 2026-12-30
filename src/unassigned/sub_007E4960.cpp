extern "C" void __thiscall sub_005182A0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_007E4960(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x101BF90;
    *(unsigned int*)(q + 0x4) = 0x101BE68;
    *(unsigned int*)(q + 0x250) = 0x101BDF0;
    sub_005182A0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
