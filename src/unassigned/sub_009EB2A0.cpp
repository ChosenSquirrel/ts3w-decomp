extern "C" void __thiscall sub_009EAA70(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_009EB2A0(void* p, unsigned int a) {
    sub_009EAA70(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
