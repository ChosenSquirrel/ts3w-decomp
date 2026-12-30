extern "C" void __thiscall sub_00689680(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00689D50(void* p, unsigned int a) {
    sub_00689680(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
