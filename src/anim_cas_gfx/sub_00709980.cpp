extern "C" unsigned __cdecl sub_00984550();
extern "C" unsigned __thiscall sub_009CB030(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00709980(unsigned a1) {
    unsigned res = sub_00984550();
    if ((*(const unsigned*)((char*)res + 0x664)) == 0) return res;
    return sub_009CB030((void*)(*(const unsigned*)((char*)res + 0x664)), a1);
}
