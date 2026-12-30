extern "C" void __thiscall sub_007EAB30(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007EACB0(void* p, unsigned int a) {
    sub_007EAB30(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
