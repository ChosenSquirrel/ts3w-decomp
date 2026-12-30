extern "C" void __thiscall sub_005B77F0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005B7FC0(void* p, unsigned int a) {
    sub_005B77F0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
