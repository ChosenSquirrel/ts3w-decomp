extern "C" void __thiscall sub_00AC1660(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00AC16E0(void* p, unsigned int a) {
    sub_00AC1660(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
