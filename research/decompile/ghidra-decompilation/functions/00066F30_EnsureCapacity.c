/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66f30
 * RVA: 0x66F30
 * Ghidra symbol: EnsureCapacity
 * Signature: bool __thiscall EnsureCapacity(Buffer * this, uint param_1)
 */

/* public: virtual bool __cdecl LZMA::Bootil::Buffer::EnsureCapacity(unsigned int) __ptr64 */

bool __thiscall LZMA::Bootil::Buffer::EnsureCapacity(Buffer *this,uint param_1)

{
                    /* 0x66f30  18  ?EnsureCapacity@Buffer@Bootil@LZMA@@UEAA_NI@Z */
  return param_1 < *(uint *)(this + 0x10);
}

