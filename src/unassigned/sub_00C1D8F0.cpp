extern "C" void __thiscall sub_00C1D6B0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C1D8F0(void* p, unsigned int a) {
    sub_00C1D6B0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
