extern "C" void __thiscall sub_004AAFF0(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_004AB5A0(void* p, unsigned int a) {
    sub_004AAFF0(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
