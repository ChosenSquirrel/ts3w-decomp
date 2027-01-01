// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _finite(double);

extern "C" int __cdecl sub_00EBBA10(double value) {
    return _finite(value);
}
