// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall SleepEx(unsigned, int);

extern "C" unsigned __cdecl sub_004E1320(const unsigned* delay) {
    return SleepEx(*delay, 1);
}
