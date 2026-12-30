extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00402700(unsigned a1) {
    unsigned val = *(const volatile unsigned*)((char*)a1 + 0x10);
    unsigned res = *(const volatile unsigned*)val;
    unsigned ptr = *(const volatile unsigned*)((char*)a1 + 8);
    unsigned obj = *(const volatile unsigned*)((char*)res + 0x28);
    using Fn = unsigned (__thiscall*)(void*, unsigned);
    return ((Fn)obj)((void*)val, ptr);
}
