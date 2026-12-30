extern "C" void __thiscall sub_008EE700(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008EED40(void* p, unsigned int a) {
    sub_008EE700(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
