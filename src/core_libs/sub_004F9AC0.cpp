// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetTimeZoneInformation(void*);

extern "C" __int64 __cdecl sub_004F9AC0() {
    long info[43];
    GetTimeZoneInformation(info);
    return -info[0] * 60;
}
