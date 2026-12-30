extern "C" void __thiscall sub_00720BE0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00721150(void* p, unsigned int a) {
    sub_00720BE0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
