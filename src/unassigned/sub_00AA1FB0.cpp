extern "C" void __thiscall sub_00AA1C00(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00AA1FB0(void* p, unsigned int a) {
    sub_00AA1C00(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
