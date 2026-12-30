extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_0060E720(void) {
    if ((*(const unsigned*)0x011CECD0u) == 0) return;
    using Fn = void (__thiscall*)(void*, unsigned);
    ((Fn)(*(const unsigned*)((char*)(*(const unsigned*)(*(const unsigned*)0x011CECD0u)) + 8)))((void*)(*(const unsigned*)(*(const unsigned*)0x011CECD0u)), *(const unsigned*)0x011CECD0u);
    *(unsigned*)0x011CECD0u = 0;
}
