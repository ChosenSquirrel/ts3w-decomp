// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" int __cdecl sub_006FDE10();

extern "C" char* __thiscall sub_0093E990(char* p) {
    *(volatile unsigned*)p = 0x1043450u;
    unsigned value = sub_006FDE10();
    *(volatile unsigned*)(p + 4) = value;
    return p;
}
