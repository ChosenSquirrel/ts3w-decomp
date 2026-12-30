// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_00BFA160(char* p) {
    *(volatile unsigned*)p = 0x1072980u;
    if (void* ptr = *(void* volatile*)(p + 72))
        sub_004E3F70(ptr);
    *(volatile unsigned*)p = 0x107396Cu;
}
