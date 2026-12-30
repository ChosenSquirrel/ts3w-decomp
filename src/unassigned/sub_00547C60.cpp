extern "C" void __thiscall sub_00547A60(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_00547C60(void* p, unsigned int a) {
    sub_00547A60(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
