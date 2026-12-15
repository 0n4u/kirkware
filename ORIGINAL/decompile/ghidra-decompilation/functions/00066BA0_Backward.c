/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66ba0
 * RVA: 0x66BA0
 * Ghidra symbol: Backward
 * Signature: bool __thiscall Backward(Buffer * this, uint param_1)
 */

/* public: bool __cdecl LZMA::Bootil::Buffer::Backward(unsigned int) __ptr64 */

bool __thiscall LZMA::Bootil::Buffer::Backward(Buffer *this,uint param_1)

{
                    /* 0x66ba0  13  ?Backward@Buffer@Bootil@LZMA@@QEAA_NI@Z */
  *(uint *)(this + 0x14) = *(int *)(this + 0x14) - param_1;
  return true;
}

