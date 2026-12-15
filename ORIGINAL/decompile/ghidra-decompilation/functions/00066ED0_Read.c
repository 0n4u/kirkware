/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66ed0
 * RVA: 0x66ED0
 * Ghidra symbol: Read
 * Signature: uint __thiscall Read(Buffer * this, void * param_1, int param_2)
 */

/* public: unsigned int __cdecl LZMA::Bootil::Buffer::Read(void * __ptr64,int) __ptr64 */

uint __thiscall LZMA::Bootil::Buffer::Read(Buffer *this,void *param_1,int param_2)

{
                    /* 0x66ed0  27  ?Read@Buffer@Bootil@LZMA@@QEAAIPEAXH@Z */
  if ((*(uint *)(this + 0x14) + param_2 <= *(uint *)(this + 0x10)) && (param_2 != 0)) {
    FUN_1e5dd16b4d0(param_1,(ulonglong)*(uint *)(this + 0x14) + *(longlong *)(this + 8),
                    (longlong)param_2);
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + param_2;
    return param_2;
  }
  return 0;
}

