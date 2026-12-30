extern "C" void __thiscall sub_00682740(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C29CC0(void* p, unsigned int a) {
    sub_00682740(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
