extern "C" void __thiscall sub_00B1E850(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00B1F2B0(void* p, unsigned int a) {
    sub_00B1E850(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
