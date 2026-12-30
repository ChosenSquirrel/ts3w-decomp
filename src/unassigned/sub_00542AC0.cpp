extern "C" void __thiscall sub_00542430(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_00542AC0(void* p, unsigned int a) {
    sub_00542430(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
