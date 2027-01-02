// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl fclose(void*);

extern "C" void __fastcall sub_004D89B0(char* p) {
    *(unsigned*)p = 0x00FB7B48;
    if (*(void**)(p + 0x104))
        fclose(*(void**)(p + 0x104));
}
