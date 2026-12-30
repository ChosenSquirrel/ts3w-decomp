extern "C" void __thiscall sub_00548510(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_00548A80(void* p, unsigned int a) {
    sub_00548510(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
