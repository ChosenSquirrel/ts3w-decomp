// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_008D7450(char* p) {
#pragma clang loop unroll(full)
    for (int offset = 132; offset >= 116; offset -= 8) {
        if (void* ptr = *(void* volatile*)(p + offset))
            sub_004E3F70(ptr);
    }
    if (void* ptr = *(void* volatile*)(p + 96))
        sub_004E3F70(ptr);
    *(volatile unsigned*)p = 0x107396Cu;
}
