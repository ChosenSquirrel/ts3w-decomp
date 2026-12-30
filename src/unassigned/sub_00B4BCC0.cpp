extern "C" void __thiscall sub_00B4BC30(void*);
extern "C" void __cdecl sub_00AE00F0(void*);

extern "C" void* __thiscall sub_00B4BCC0(void* p, unsigned int a) {
    sub_00B4BC30(p);
    if (a & 1)
        sub_00AE00F0(p);
    return p;
}
