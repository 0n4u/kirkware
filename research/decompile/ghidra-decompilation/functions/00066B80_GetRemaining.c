/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66b80
 * RVA: 0x66B80
 * Ghidra symbol: GetRemaining
 * Signature: uint __thiscall GetRemaining(Buffer * this)
 */

/* public: unsigned int __cdecl LZMA::Bootil::Buffer::GetRemaining(void)const __ptr64 */

uint __thiscall LZMA::Bootil::Buffer::GetRemaining(Buffer *this)

{
                    /* 0x66b80  23  ?GetRemaining@Buffer@Bootil@LZMA@@QEBAIXZ */
  return *(int *)(this + 0x18) - *(int *)(this + 0x14);
}

