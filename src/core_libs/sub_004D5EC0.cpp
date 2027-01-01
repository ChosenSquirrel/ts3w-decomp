// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();

extern "C" unsigned __cdecl sub_004D5EC0() {
    return IsDebuggerPresent() != 0;
}
