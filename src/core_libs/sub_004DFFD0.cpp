// compiler: msvc8
extern "C" unsigned __cdecl sub_004DFD60(unsigned, unsigned);

extern "C" unsigned __cdecl sub_004DFFD0(const unsigned* p) {
    return sub_004DFD60(p[0], p[1]);
}
