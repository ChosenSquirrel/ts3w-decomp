extern "C" void __thiscall sub_0053B1A0(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_0053B2B0(void* p, unsigned int a) {
    sub_0053B1A0(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
