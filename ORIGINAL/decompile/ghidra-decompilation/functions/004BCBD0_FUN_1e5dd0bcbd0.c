/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bcbd0
 * RVA: 0x4BCBD0
 * Ghidra symbol: FUN_1e5dd0bcbd0
 * Signature: undefined FUN_1e5dd0bcbd0(void)
 */

ulonglong FUN_1e5dd0bcbd0(longlong param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 extraout_var;
  void *_Buf1;
  
  sVar2 = 0xffffffffffffffff;
  do {
    sVar2 = sVar2 + 1;
  } while (PTR_s_SYSTEM_1e5dd2f8f68[sVar2] != '\0');
  _Buf1 = (void *)(param_1 + 0x40);
  if (0xf < *(ulonglong *)(param_1 + 0x58)) {
    _Buf1 = *(void **)(param_1 + 0x40);
  }
  if (*(size_t *)(param_1 + 0x50) == sVar2) {
    iVar1 = memcmp(_Buf1,PTR_s_SYSTEM_1e5dd2f8f68,*(size_t *)(param_1 + 0x50));
    sVar2 = CONCAT44(extraout_var,iVar1);
    if (iVar1 == 0) {
      return CONCAT71((int7)(sVar2 >> 8),1);
    }
  }
  return sVar2 & 0xffffffffffffff00;
}

