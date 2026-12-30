extern "C" void __thiscall sub_00741F10(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_007420F0(void* p, unsigned int a) {
    sub_00741F10(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
