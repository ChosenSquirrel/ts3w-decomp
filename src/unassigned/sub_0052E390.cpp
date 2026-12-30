extern "C" void __thiscall sub_0052B890(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_0052E390(void* p, unsigned int a) {
    sub_0052B890(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
