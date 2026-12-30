extern "C" void __thiscall sub_007F2930(void*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" void* __thiscall sub_007F2A50(void* p, unsigned int a) {
    sub_007F2930(p);
    if (a & 1)
        sub_00504E40(p);
    return p;
}
