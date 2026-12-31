// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_00829900(void*);

extern "C" void __cdecl sub_008362F0() {
    void* target = *(void**)0x11D9128;
    *(char*)0x11D912C = 1;
    if (target)
        sub_00829900(target);
}
