// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetModuleFileNameW(void*, wchar_t*, unsigned);

extern "C" wchar_t* __cdecl sub_007D0580(wchar_t* buffer, unsigned size) {
    return GetModuleFileNameW(0, buffer, size) ? buffer : 0;
}
