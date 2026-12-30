extern "C" void __thiscall sub_009A5DB0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009A6220(void* p, unsigned int a) {
    sub_009A5DB0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
