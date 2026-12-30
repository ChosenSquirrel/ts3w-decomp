extern "C" void __thiscall sub_0070F940(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0070FCA0(void* p, unsigned int a) {
    sub_0070F940(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
