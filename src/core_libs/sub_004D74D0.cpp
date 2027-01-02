// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl fclose(void*);

extern "C" bool __fastcall sub_004D74D0(char* p) {
    if (*(void**)(p + 0x104))
        fclose(*(void**)(p + 0x104));
    return *(void**)(p + 0x104) != 0;
}
