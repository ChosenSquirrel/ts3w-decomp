extern "C" void __thiscall sub_0051CDE0(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_0051D6E0(void* p, unsigned int a) {
    sub_0051CDE0(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
