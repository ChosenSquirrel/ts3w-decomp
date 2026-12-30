extern "C" void __thiscall sub_00637520(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0063AB40(void* p, unsigned int a) {
    sub_00637520(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
