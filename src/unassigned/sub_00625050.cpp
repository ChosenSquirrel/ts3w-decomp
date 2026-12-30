extern "C" void __thiscall sub_0080F3D0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00625050(void* p, unsigned int a) {
    sub_0080F3D0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
