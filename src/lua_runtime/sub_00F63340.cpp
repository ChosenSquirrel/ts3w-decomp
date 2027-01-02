// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl isspace(int);

extern "C" bool __fastcall sub_00F63340(char* p) {
    for (unsigned i = 0; i < **(unsigned**)(p + 32); ++i) {
        unsigned char c = (*(unsigned char**)(p + 32))[8 + i];
        if (!isspace(c) && c != 10 && c != 13)
            return false;
    }
    return true;
}
