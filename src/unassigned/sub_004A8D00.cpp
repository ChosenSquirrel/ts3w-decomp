extern "C" void __thiscall sub_004A8440(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_004A8D00(void* p, unsigned int a) {
    sub_004A8440(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
