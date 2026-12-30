extern "C" void __thiscall sub_00D28700(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00D28840(void* p, unsigned int a) {
    sub_00D28700(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
