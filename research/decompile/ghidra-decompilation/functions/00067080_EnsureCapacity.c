/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67080
 * RVA: 0x67080
 * Ghidra symbol: EnsureCapacity
 * Signature: bool __thiscall EnsureCapacity(AutoBuffer * this, uint param_1)
 */

/* public: virtual bool __cdecl LZMA::Bootil::AutoBuffer::EnsureCapacity(unsigned int) __ptr64 */

bool __thiscall LZMA::Bootil::AutoBuffer::EnsureCapacity(AutoBuffer *this,uint param_1)

{
  bool bVar1;
  longlong lVar2;
  
                    /* 0x67080  17  ?EnsureCapacity@AutoBuffer@Bootil@LZMA@@UEAA_NI@Z */
  if (param_1 <= *(uint *)(this + 0x10)) {
    return true;
  }
  if (param_1 < 0x20000001) {
    if (*(longlong *)(this + 8) == 0) {
      lVar2 = _malloc_base(param_1);
      *(longlong *)(this + 8) = lVar2;
      if (lVar2 == 0) goto LAB_1e5dcc670d0;
    }
    else {
      lVar2 = _realloc_base(*(longlong *)(this + 8),param_1);
      if (lVar2 == 0) {
        lVar2 = _malloc_base(param_1);
        if (lVar2 == 0) goto LAB_1e5dcc670d0;
        FUN_1e5dd16b4d0(lVar2,*(undefined8 *)(this + 8),*(undefined4 *)(this + 0x10));
        thunk_FUN_1e5dd0e06e0(*(undefined8 *)(this + 8));
      }
      *(longlong *)(this + 8) = lVar2;
    }
    *(uint *)(this + 0x10) = param_1;
    bVar1 = true;
  }
  else {
LAB_1e5dcc670d0:
    bVar1 = false;
  }
  return bVar1;
}

