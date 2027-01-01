// compiler: msvc8
extern "C" __declspec(dllimport) double __cdecl ceil(double);

extern "C" double __cdecl sub_004069F0(float value) {
    return ceil(value);
}
