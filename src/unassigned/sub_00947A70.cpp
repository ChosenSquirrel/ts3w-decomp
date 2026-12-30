extern "C" void __thiscall sub_00947910(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00947A70(void* p, unsigned int a) {
    sub_00947910(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
