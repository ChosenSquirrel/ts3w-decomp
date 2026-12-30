extern "C" void __thiscall sub_006819E0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00681A50(void* p, unsigned int a) {
    sub_006819E0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
