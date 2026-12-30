// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" unsigned __thiscall sub_00810230(char*);

extern "C" void __thiscall sub_008102C0(char* p) {
#pragma clang loop unroll(full)
    for (int offset = 64; offset >= 16; offset -= 16) {
        if (void* ptr = *(void* volatile*)(p + offset))
            sub_004E3F70(ptr);
    }
    sub_00810230(p);
}
