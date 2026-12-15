/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66f80
 * RVA: 0x66F80
 * Ghidra symbol: SetPos
 * Signature: bool __thiscall SetPos(Buffer * this, uint param_1)
 */

/* public: bool __cdecl LZMA::Bootil::Buffer::SetPos(unsigned int) __ptr64 */

bool __thiscall LZMA::Bootil::Buffer::SetPos(Buffer *this,uint param_1)

{
                    /* 0x66f80  30  ?SetPos@Buffer@Bootil@LZMA@@QEAA_NI@Z */
  *(uint *)(this + 0x14) = param_1;
  return true;
}

