extern "C" void __thiscall sub_00877290(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00877350(void* p, unsigned int a) {
    sub_00877290(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
