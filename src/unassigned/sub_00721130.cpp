extern "C" void __thiscall sub_00720920(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00721130(void* p, unsigned int a) {
    sub_00720920(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
