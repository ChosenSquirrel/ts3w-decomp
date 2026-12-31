extern "C" void __thiscall sub_00C8EC50(void*, char*);

extern "C" __attribute__((target("tune=slm"))) void __cdecl sub_00CFB700(char* p) {
    if (__builtin_expect(!p, 1))
        return;
    sub_00C8EC50(*(void**)0x11ED034, p + 24);
}
