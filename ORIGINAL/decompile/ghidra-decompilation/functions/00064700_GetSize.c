/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64700
 * RVA: 0x64700
 * Ghidra symbol: GetSize
 * Signature: uint __thiscall GetSize(Buffer * this)
 */

/* public: unsigned int __cdecl LZMA::Bootil::Buffer::GetSize(void)const __ptr64 */

uint __thiscall LZMA::Bootil::Buffer::GetSize(Buffer *this)

{
                    /* 0x64700  24  ?GetSize@Buffer@Bootil@LZMA@@QEBAIXZ */
  return *(uint *)(this + 0x10);
}

