/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07750
 * RVA: 0x7750
 * Ghidra symbol: GetWritten
 * Signature: uint __thiscall GetWritten(Buffer * this)
 */

/* public: unsigned int __cdecl LZMA::Bootil::Buffer::GetWritten(void)const __ptr64 */

uint __thiscall LZMA::Bootil::Buffer::GetWritten(Buffer *this)

{
                    /* 0x7750  25  ?GetWritten@Buffer@Bootil@LZMA@@QEBAIXZ
                       0x7750  40  llhttp_get_errno */
  return *(uint *)(this + 0x18);
}

