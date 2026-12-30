extern "C" void __thiscall sub_00933D20(void*);
extern "C" void __cdecl sub_00933D60(void*);

extern "C" void* __thiscall sub_00953AD0(void* p, unsigned int a) {
    sub_00933D20(p);
    if (a & 1)
        sub_00933D60(p);
    return p;
}
