extern "C" void __thiscall sub_00C98350(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C98530(void* p, unsigned int a) {
    sub_00C98350(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
