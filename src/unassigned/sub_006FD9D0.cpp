extern "C" void __thiscall sub_006FD930(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006FD9D0(void* p, unsigned int a) {
    sub_006FD930(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
