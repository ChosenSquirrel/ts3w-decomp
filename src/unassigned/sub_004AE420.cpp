extern "C" void __thiscall sub_004AE080(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_004AE420(void* p, unsigned int a) {
    sub_004AE080(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
