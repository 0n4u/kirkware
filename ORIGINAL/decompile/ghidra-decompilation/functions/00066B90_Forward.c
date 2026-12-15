/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66b90
 * RVA: 0x66B90
 * Ghidra symbol: Forward
 * Signature: bool __thiscall Forward(Buffer * this, uint param_1)
 */

/* public: bool __cdecl LZMA::Bootil::Buffer::Forward(unsigned int) __ptr64 */

bool __thiscall LZMA::Bootil::Buffer::Forward(Buffer *this,uint param_1)

{
                    /* 0x66b90  19  ?Forward@Buffer@Bootil@LZMA@@QEAA_NI@Z */
  *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_1;
  return true;
}

