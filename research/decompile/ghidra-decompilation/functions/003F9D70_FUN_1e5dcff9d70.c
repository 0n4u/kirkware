/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9d70
 * RVA: 0x3F9D70
 * Ghidra symbol: FUN_1e5dcff9d70
 * Signature: undefined FUN_1e5dcff9d70(void)
 */

longlong FUN_1e5dcff9d70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (-1 < param_2) {
    for (lVar1 = FUN_1e5dcc0eab0(param_1 + 0x30); lVar1 != 0; lVar1 = FUN_1e5dcc50d80(lVar1)) {
      lVar2 = FUN_1e5dcc0eaa0(lVar1);
      if (*(longlong *)(lVar2 + 0x10) == param_2) {
        return lVar2;
      }
    }
    for (lVar1 = FUN_1e5dcc0eab0(param_1 + 0x70); lVar1 != 0; lVar1 = FUN_1e5dcc50d80(lVar1)) {
      lVar2 = FUN_1e5dcc0eaa0(lVar1);
      if (*(longlong *)(lVar2 + 0x10) == param_2) {
        return lVar2;
      }
    }
    for (lVar1 = FUN_1e5dcc0eab0(param_1 + 0x50); lVar1 != 0; lVar1 = FUN_1e5dcc50d80(lVar1)) {
      lVar2 = FUN_1e5dcc0eaa0(lVar1);
      if (*(longlong *)(lVar2 + 0x10) == param_2) {
        return lVar2;
      }
    }
  }
  return 0;
}

