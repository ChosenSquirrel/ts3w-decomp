extern "C" void __thiscall sub_00C308E0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C30EB0(void* p, unsigned int a) {
    sub_00C308E0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
