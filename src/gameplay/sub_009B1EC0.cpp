extern "C" unsigned __thiscall sub_009B1EC0(unsigned** self) {
    unsigned* p = self[5];
    bool ok = (p != self[6]);
    self[9] = p;
    if (ok) {
        return *p;
    }
    return 0;
}
