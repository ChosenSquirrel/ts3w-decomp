extern "C" void __thiscall sub_00D2CB30(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00D2CF00(void* p, unsigned int a) {
    sub_00D2CB30(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
