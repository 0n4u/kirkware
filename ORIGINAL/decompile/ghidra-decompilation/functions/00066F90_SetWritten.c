/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66f90
 * RVA: 0x66F90
 * Ghidra symbol: SetWritten
 * Signature: void __thiscall SetWritten(Buffer * this, uint param_1)
 */

/* public: void __cdecl LZMA::Bootil::Buffer::SetWritten(unsigned int) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::SetWritten(Buffer *this,uint param_1)

{
                    /* 0x66f90  31  ?SetWritten@Buffer@Bootil@LZMA@@QEAAXI@Z */
  *(uint *)(this + 0x18) = param_1;
  return;
}

