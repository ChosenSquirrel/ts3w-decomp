extern "C" void __thiscall sub_006CEFC0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006CF210(void* p, unsigned int a) {
    sub_006CEFC0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
