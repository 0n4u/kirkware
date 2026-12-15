/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66ec0
 * RVA: 0x66EC0
 * Ghidra symbol: WriteBuffer
 * Signature: void __thiscall WriteBuffer(Buffer * this, Buffer * param_1)
 */

/* public: void __cdecl LZMA::Bootil::Buffer::WriteBuffer(class LZMA::Bootil::Buffer const &
   __ptr64) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::WriteBuffer(Buffer *this,Buffer *param_1)

{
                    /* 0x66ec0  35  ?WriteBuffer@Buffer@Bootil@LZMA@@QEAAXAEBV123@@Z */
  Write(this,*(void **)(param_1 + 8),*(uint *)(param_1 + 0x18));
  return;
}

