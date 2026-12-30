extern "C" void __thiscall sub_00CE5A90(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CE5D40(void* p, unsigned int a) {
    sub_00CE5A90(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
