extern "C" void __thiscall sub_004F2720(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_004F27E0(void* p, unsigned int a) {
    sub_004F2720(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
