extern "C" void __thiscall sub_009C6C90(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009C75C0(void* p, unsigned int a) {
    sub_009C6C90(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
