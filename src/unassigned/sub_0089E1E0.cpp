extern "C" void __thiscall sub_0089DFB0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0089E1E0(void* p, unsigned int a) {
    sub_0089DFB0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
