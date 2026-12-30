// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_007D4D30(char* p) {
    *(volatile unsigned*)p = 0x101A26Cu;
    if (void* ptr = *(void* volatile*)(p + 24))
        sub_004E3F70(ptr);
    *(volatile unsigned*)p = 0x107396Cu;
}
