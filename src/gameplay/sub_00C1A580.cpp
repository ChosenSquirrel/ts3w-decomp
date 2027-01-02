// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct ResKey {
    unsigned a;
    unsigned b;
    unsigned lo;
    unsigned hi;
};

struct RBNodeRK : RBNodeBase {
    ResKey mKey;
};

struct RBPairRK {
    RBNodeRK* first;
    bool second;
};

struct TagRK {
    unsigned char v;
};

struct RBTreeRK {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeRK* __cdecl sub_004E0B60(RBNodeRK*);
extern "C" void __cdecl sub_00C1A500();

typedef RBNodeRK** (__thiscall *InsertImplRKFn)(RBTreeRK*, RBNodeRK**, RBNodeRK*, const ResKey*, bool);

extern "C" RBPairRK* __fastcall sub_00C1A580(RBTreeRK* self, int, RBPairRK* out, const ResKey* val, TagRK) {
    RBNodeRK* pPos = (RBNodeRK*)&self->mAnchor;
    RBNodeRK* cur = (RBNodeRK*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        if (val->a != cur->mKey.a)
            bToLeft = val->a < cur->mKey.a;
        else if (val->b != cur->mKey.b)
            bToLeft = val->b < cur->mKey.b;
        else if (val->hi != cur->mKey.hi)
            bToLeft = val->hi < cur->mKey.hi;
        else
            bToLeft = val->lo < cur->mKey.lo;
        pPos = cur;
        cur = bToLeft ? (RBNodeRK*)cur->mpLeft : (RBNodeRK*)cur->mpRight;
    }
    RBNodeRK* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNodeRK*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNodeRK* inserted;
            reinterpret_cast<InsertImplRKFn>(sub_00C1A500)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    bool less;
    if (pPos->mKey.a != val->a)
        less = pPos->mKey.a < val->a;
    else if (pPos->mKey.b != val->b)
        less = pPos->mKey.b < val->b;
    else if (pPos->mKey.hi != val->hi)
        less = pPos->mKey.hi < val->hi;
    else
        less = pPos->mKey.lo < val->lo;
    if (less) {
        RBNodeRK* inserted;
        reinterpret_cast<InsertImplRKFn>(sub_00C1A500)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
