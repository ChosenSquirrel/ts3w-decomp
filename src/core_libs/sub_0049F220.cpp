// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl tolower(int);

extern "C" void __fastcall sub_0049F220(unsigned char** p) {
    for (unsigned char* it = p[0]; it < p[1]; ++it)
        *it = (unsigned char)tolower(*it);
}
