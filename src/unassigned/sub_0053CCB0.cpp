extern "C" void __thiscall sub_0053CB40(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_0053CCB0(void* p, unsigned int a) {
    sub_0053CB40(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
