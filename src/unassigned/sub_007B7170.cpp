// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_007B7170(char* p) {
    if (void* ptr = *(void* volatile*)(p + 8))
        sub_004E3F70(ptr);
    *(volatile unsigned*)p = 0x107396Cu;
}
