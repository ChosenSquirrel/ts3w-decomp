extern "C" void __thiscall sub_00991D30(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00991E30(void* p, unsigned int a) {
    sub_00991D30(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
