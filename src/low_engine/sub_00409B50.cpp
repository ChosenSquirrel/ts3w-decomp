// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl tolower(int);

extern "C" void __cdecl sub_00409B50(char** range) {
    for (unsigned i = 0; i < (unsigned)(range[1] - range[0]); ++i) {
        char* p = range[0] + i;
        *p = (char)tolower(*p);
    }
}
