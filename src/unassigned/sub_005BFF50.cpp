extern "C" void __thiscall sub_005C3270(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005BFF50(void* p, unsigned int a) {
    sub_005C3270(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
