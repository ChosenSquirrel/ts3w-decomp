extern "C" void __thiscall sub_004DABD0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00408B10(void* p, unsigned int a) {
    sub_004DABD0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
