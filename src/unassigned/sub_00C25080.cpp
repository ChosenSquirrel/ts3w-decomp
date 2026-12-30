// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __thiscall sub_00C25080(char* p) {
#pragma clang loop unroll(full)
    for (int offset = 88; offset >= 24; offset -= 16) {
        if (void* ptr = *(void* volatile*)(p + offset))
            sub_004E3F70(ptr);
    }
    *(volatile unsigned*)p = 0xFA1B78u;
}
