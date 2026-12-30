extern "C" void __thiscall sub_008CB980(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008CBCD0(void* p, unsigned int a) {
    sub_008CB980(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
