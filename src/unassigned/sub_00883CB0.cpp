extern "C" void __thiscall sub_00883280(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00883CB0(void* p, unsigned int a) {
    sub_00883280(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
