// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00405390(void** p) {
    if (p[8])
        sub_004E3F70(p[8]);
    if (p[4])
        sub_004E3F70(p[4]);
    if (p[0])
        sub_004E3F70(p[0]);
}
