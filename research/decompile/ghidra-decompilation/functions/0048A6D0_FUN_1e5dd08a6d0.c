/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a6d0
 * RVA: 0x48A6D0
 * Ghidra symbol: FUN_1e5dd08a6d0
 * Signature: undefined FUN_1e5dd08a6d0(void)
 */

longlong FUN_1e5dd08a6d0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 == 0) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    while ((lVar2 = lVar1, lVar2 != 0 && (*(longlong *)(lVar2 + 0x20) == param_1))) {
      param_1 = lVar2;
      lVar1 = *(longlong *)(lVar2 + 0x10);
    }
    lVar1 = *(longlong *)(param_1 + 0x10);
  }
  else {
    lVar2 = *(longlong *)(lVar1 + 0x18);
    if (lVar2 != 0) {
      do {
        lVar1 = lVar2;
        lVar2 = *(longlong *)(lVar2 + 0x18);
      } while (lVar2 != 0);
      return lVar1;
    }
  }
  return lVar1;
}

