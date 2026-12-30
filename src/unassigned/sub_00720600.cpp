extern "C" void __thiscall sub_00720530(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00720600(void* p, unsigned int a) {
    sub_00720530(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
