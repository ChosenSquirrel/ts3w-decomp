extern "C" void __thiscall sub_006F5C40(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006F72E0(void* p, unsigned int a) {
    sub_006F5C40(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
