extern "C" void __thiscall sub_00619C10(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00619DF0(void* p, unsigned int a) {
    sub_00619C10(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
