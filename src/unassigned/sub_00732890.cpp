extern "C" void __thiscall sub_00732450(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_00732890(void* p, unsigned int a) {
    sub_00732450(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
