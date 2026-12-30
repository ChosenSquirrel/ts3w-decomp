extern "C" void __thiscall sub_00472050(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007DA2B0(void* p, unsigned int a) {
    sub_00472050(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
