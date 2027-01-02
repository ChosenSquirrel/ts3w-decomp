// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(long*);

extern "C" bool __cdecl sub_0049C1F0(long* x, long* y) {
    long point[2];
    GetCursorPos(point);
    *x = point[0];
    *y = point[1];
    return true;
}
