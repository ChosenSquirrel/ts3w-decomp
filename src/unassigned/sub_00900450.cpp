// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_00900450(char* p) {
#pragma clang loop unroll(full)
    for (int offset = 104; offset >= 48; offset -= 8) {
        if (void* ptr = *(void* volatile*)(p + offset))
            sub_004E3F70(ptr);
    }
    if (void* ptr = *(void* volatile*)(p + 28))
        sub_004E3F70(ptr);
    if (void* ptr = *(void* volatile*)(p + 20))
        sub_004E3F70(ptr);
    *(unsigned*)p = 0x107396C;
}
