extern "C" void __thiscall sub_00B38370(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00B38FE0(void* p, unsigned int a) {
    sub_00B38370(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
