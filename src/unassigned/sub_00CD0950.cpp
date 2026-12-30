extern "C" void __thiscall sub_00CD08F0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CD0950(void* p, unsigned int a) {
    sub_00CD08F0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
