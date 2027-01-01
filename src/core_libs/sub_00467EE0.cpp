extern "C" bool __cdecl sub_004DD540(void*, unsigned short*, unsigned);

extern "C" __attribute__((target("tune=slm")))
bool __thiscall sub_00467EE0(void* const* p, unsigned short* dest) {
    return sub_004DD540(p[77], dest, 0);
}
