extern "C" void __thiscall sub_009DA580(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009DA640(void* p, unsigned int a) {
    sub_009DA580(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
