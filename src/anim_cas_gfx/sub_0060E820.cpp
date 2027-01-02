// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetCurrentThreadId();

extern "C" bool __fastcall sub_0060E820(unsigned* p) {
    return GetCurrentThreadId() == p[4];
}
