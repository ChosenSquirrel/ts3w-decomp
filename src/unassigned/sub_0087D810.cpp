extern "C" void __thiscall sub_0087D770(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0087D810(void* p, unsigned int a) {
    sub_0087D770(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
