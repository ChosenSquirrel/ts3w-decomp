extern "C" void __thiscall sub_00521AF0(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_00521DC0(void* p, unsigned int a) {
    sub_00521AF0(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
