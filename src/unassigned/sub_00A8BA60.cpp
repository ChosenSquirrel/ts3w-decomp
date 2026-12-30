extern "C" void __thiscall sub_00A8B480(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00A8BA60(void* p, unsigned int a) {
    sub_00A8B480(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
