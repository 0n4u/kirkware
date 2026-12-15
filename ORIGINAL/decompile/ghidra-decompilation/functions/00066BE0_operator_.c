/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66be0
 * RVA: 0x66BE0
 * Ghidra symbol: operator=
 * Signature: AutoBuffer * __thiscall operator=(AutoBuffer * this, AutoBuffer * param_1)
 */

/* public: class LZMA::Bootil::AutoBuffer & __ptr64 __cdecl
   LZMA::Bootil::AutoBuffer::operator=(class LZMA::Bootil::AutoBuffer const & __ptr64) __ptr64 */

AutoBuffer * __thiscall LZMA::Bootil::AutoBuffer::operator=(AutoBuffer *this,AutoBuffer *param_1)

{
                    /* 0x66be0  8  ??4AutoBuffer@Bootil@LZMA@@QEAAAEAV012@AEBV012@@Z
                       0x66be0  9  ??4Buffer@Bootil@LZMA@@QEAAAEAV012@AEBV012@@Z */
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return this;
}

