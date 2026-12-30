extern "C" void __thiscall sub_0056F9D0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0056FAF0(void* p, unsigned int a) {
    sub_0056F9D0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
