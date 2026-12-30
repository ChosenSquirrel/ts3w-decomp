extern "C" void __thiscall sub_005A9B80(void*);
extern "C" void __cdecl sub_0076AE00(void*);

extern "C" void* __thiscall sub_005A9BE0(void* p, unsigned int a) {
    sub_005A9B80(p);
    if (a & 1)
        sub_0076AE00(p);
    return p;
}
