extern "C" void __thiscall sub_00B2AA40(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00B2BFE0(void* p, unsigned int a) {
    sub_00B2AA40(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
