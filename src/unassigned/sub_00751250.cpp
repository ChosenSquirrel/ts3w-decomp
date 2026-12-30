extern "C" void __thiscall sub_007D3870(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00751250(void* p, unsigned int a) {
    sub_007D3870(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
