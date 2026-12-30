extern "C" void __thiscall sub_008D1A40(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008D1D70(void* p, unsigned int a) {
    sub_008D1A40(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
