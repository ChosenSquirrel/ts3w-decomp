extern "C" void __thiscall sub_0051C9A0(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_0051CB20(void* p, unsigned int a) {
    sub_0051C9A0(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
