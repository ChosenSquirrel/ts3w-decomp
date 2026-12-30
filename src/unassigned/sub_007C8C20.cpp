extern "C" void __thiscall sub_007C8B10(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007C8C20(void* p, unsigned int a) {
    sub_007C8B10(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
