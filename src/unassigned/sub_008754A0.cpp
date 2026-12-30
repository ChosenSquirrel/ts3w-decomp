extern "C" void __thiscall sub_00875280(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008754A0(void* p, unsigned int a) {
    sub_00875280(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
