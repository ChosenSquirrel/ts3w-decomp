extern "C" void __thiscall sub_009077A0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00907EC0(void* p, unsigned int a) {
    sub_009077A0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
