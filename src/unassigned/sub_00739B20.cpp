extern "C" void __thiscall sub_00739A00(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_00739B20(void* p, unsigned int a) {
    sub_00739A00(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
