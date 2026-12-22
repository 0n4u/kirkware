/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67450
 * RVA: 0x67450
 * Ghidra symbol: TrimLeft
 * Signature: void __thiscall TrimLeft(Buffer * this, uint param_1)
 */

/* public: void __cdecl LZMA::Bootil::Buffer::TrimLeft(unsigned int) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::TrimLeft(Buffer *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x67450  33  ?TrimLeft@Buffer@Bootil@LZMA@@QEAAXI@Z */
  if (param_1 != 0) {
    uVar2 = *(uint *)(this + 0x18);
    if (uVar2 < param_1) {
      param_1 = uVar2;
    }
    if (uVar2 - param_1 != 0) {
      (**(code **)(*(longlong *)this + 0x10))(this,uVar2 - param_1);
      FUN_1e5dd16b4d0(*(longlong *)(this + 8),(ulonglong)param_1 + *(longlong *)(this + 8));
      uVar2 = *(uint *)(this + 0x18);
    }
    iVar1 = *(int *)(this + 0x14) - param_1;
    if (*(uint *)(this + 0x14) <= param_1) {
      iVar1 = 0;
    }
    *(uint *)(this + 0x18) = uVar2 - param_1;
    *(int *)(this + 0x14) = iVar1;
  }
  return;
}

