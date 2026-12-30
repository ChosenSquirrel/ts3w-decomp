extern "C" void __thiscall sub_0056AC70(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0056AE00(void* p, unsigned int a) {
    sub_0056AC70(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
