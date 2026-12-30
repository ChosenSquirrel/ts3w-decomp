extern "C" void __thiscall sub_00CDDC20(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CDE550(void* p, unsigned int a) {
    sub_00CDDC20(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
