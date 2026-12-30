extern "C" void __thiscall sub_00B4BAF0(void*);
extern "C" void __cdecl sub_00AE00F0(void*);

extern "C" void* __thiscall sub_00B4BB80(void* p, unsigned int a) {
    sub_00B4BAF0(p);
    if (a & 1)
        sub_00AE00F0(p);
    return p;
}
