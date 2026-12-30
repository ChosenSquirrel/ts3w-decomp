extern "C" void __thiscall sub_00548B10(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00548B70(void* p, unsigned int a) {
    sub_00548B10(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
