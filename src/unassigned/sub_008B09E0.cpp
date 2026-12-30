extern "C" void __thiscall sub_008B0140(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008B09E0(void* p, unsigned int a) {
    sub_008B0140(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
