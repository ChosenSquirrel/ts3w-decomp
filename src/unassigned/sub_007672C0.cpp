extern "C" void __thiscall sub_00766E80(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007672C0(void* p, unsigned int a) {
    sub_00766E80(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
