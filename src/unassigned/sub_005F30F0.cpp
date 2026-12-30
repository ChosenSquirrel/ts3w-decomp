extern "C" void __thiscall sub_005F2F30(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005F30F0(void* p, unsigned int a) {
    sub_005F2F30(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
