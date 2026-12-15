/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66f50
 * RVA: 0x66F50
 * Ghidra symbol: GetPos
 * Signature: uint __thiscall GetPos(Buffer * this)
 */

/* public: unsigned int __cdecl LZMA::Bootil::Buffer::GetPos(void)const __ptr64 */

uint __thiscall LZMA::Bootil::Buffer::GetPos(Buffer *this)

{
                    /* 0x66f50  22  ?GetPos@Buffer@Bootil@LZMA@@QEBAIXZ */
  return *(uint *)(this + 0x14);
}

