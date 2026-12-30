extern "C" void __thiscall sub_0049C4B0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0049D020(void* p, unsigned int a) {
    sub_0049C4B0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
