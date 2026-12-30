extern "C" void __thiscall sub_009F6F50(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009F6FF0(void* p, unsigned int a) {
    sub_009F6F50(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
