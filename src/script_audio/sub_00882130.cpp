// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl toupper(int);

extern "C" void __fastcall sub_00882130(unsigned char** p) {
    for (unsigned char* it = p[0]; it < p[1]; ++it)
        *it = (unsigned char)toupper(*it);
}
