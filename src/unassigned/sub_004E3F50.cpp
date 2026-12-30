extern "C" void __thiscall sub_004E3F00(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_004E3F50(void* p, unsigned int a) {
    sub_004E3F00(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
