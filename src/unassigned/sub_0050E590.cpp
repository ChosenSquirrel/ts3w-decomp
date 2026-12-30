extern "C" void __thiscall sub_0050E450(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0050E590(void* p, unsigned int a) {
    sub_0050E450(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
