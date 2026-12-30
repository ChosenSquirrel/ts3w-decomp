extern "C" void __thiscall sub_007E5E00(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_007E67D0(void* p, unsigned int a) {
    sub_007E5E00(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
