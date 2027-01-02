// compiler: msvc8
extern "C" __declspec(dllimport) char* __cdecl _ecvt(double, int, int*, int*);
extern "C" char* __cdecl strcpy(char*, const char*);

extern "C" char* __cdecl sub_004FE610(double value, int digits, int* point, int* sign, char* buffer) {
    strcpy(buffer, _ecvt(value, digits, point, sign));
    return buffer;
}
