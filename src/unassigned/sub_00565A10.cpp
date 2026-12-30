extern "C" void __thiscall sub_005659D0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00565A10(void* p, unsigned int a) {
    sub_005659D0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
