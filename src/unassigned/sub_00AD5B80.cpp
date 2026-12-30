extern "C" void __thiscall sub_00AD5350(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00AD5B80(void* p, unsigned int a) {
    sub_00AD5350(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
