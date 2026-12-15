/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf76700
 * RVA: 0x376700
 * Ghidra symbol: FUN_1e5dcf76700
 * Signature: undefined FUN_1e5dcf76700(void)
 */

longlong FUN_1e5dcf76700(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_1 != (longlong *)0x0) {
    for (lVar1 = *param_1; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 8)) {
      if (*(longlong *)(lVar1 + 0x10) == param_2) {
        return lVar1;
      }
    }
  }
  return 0;
}

