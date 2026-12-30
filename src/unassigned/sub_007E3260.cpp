extern "C" void __thiscall sub_007E2F20(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_007E3260(void* p, unsigned int a) {
    sub_007E2F20(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
