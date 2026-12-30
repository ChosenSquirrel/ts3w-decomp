// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_005FFE80(char* p) {
    *(volatile unsigned*)p = 0xFE67B0u;
    if (void* ptr = *(void* volatile*)(p + 4))
        sub_004E3F70(ptr);
    *(volatile unsigned*)p = 0xFD7AF4u;
}
