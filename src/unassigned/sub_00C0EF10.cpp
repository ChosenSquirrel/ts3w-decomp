extern "C" void __thiscall sub_00C0ECD0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C0EF10(void* p, unsigned int a) {
    sub_00C0ECD0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
