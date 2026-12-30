extern "C" void __thiscall sub_00B9AAD0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00B9BC70(void* p, unsigned int a) {
    sub_00B9AAD0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
