extern "C" void __thiscall sub_00D1B130(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00D1B250(void* p, unsigned int a) {
    sub_00D1B130(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
