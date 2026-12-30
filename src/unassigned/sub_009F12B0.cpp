extern "C" void __thiscall sub_009F0E40(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009F12B0(void* p, unsigned int a) {
    sub_009F0E40(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
