extern "C" void __thiscall sub_004B30B0(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_004B35A0(void* p, unsigned int a) {
    sub_004B30B0(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
