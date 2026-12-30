extern "C" void __thiscall sub_00C8F7F0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C8FCA0(void* p, unsigned int a) {
    sub_00C8F7F0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
