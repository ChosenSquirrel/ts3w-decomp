// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0079A1A0(char* p) {
    unsigned value = *(const volatile unsigned*)p;
    if (value)
        sub_004E3F70((void*)value);
    *(volatile unsigned*)p = 0u;
}
