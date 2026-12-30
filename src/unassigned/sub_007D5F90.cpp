extern "C" void __thiscall sub_007D5EA0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007D5F90(void* p, unsigned int a) {
    sub_007D5EA0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
