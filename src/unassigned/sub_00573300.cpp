// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_00573300(char* p) {
    if (void* ptr = *(void* volatile*)(p + 40))
        sub_004E3F70(ptr);
    *(volatile unsigned*)(p + 40) = 0x0u;
}
