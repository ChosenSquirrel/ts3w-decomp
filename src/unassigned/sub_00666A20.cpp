extern "C" void __thiscall sub_00666350(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00666A20(void* p, unsigned int a) {
    sub_00666350(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
