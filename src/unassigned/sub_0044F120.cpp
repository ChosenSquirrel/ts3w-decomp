extern "C" void __thiscall sub_0044E840(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0044F120(void* p, unsigned int a) {
    sub_0044E840(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
