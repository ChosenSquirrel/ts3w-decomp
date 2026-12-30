extern "C" void __thiscall sub_00CECB80(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CECD00(void* p, unsigned int a) {
    sub_00CECB80(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
