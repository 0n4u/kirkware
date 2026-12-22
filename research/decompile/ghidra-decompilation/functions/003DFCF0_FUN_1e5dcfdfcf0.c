/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdfcf0
 * RVA: 0x3DFCF0
 * Ghidra symbol: FUN_1e5dcfdfcf0
 * Signature: undefined FUN_1e5dcfdfcf0(void)
 */

undefined8 FUN_1e5dcfdfcf0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x20);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x1b0) == 0x10000001) {
      *(undefined8 *)(lVar1 + 0x1b0) = 1;
    }
    if ((*(int *)(lVar1 + 0x10) == 4) && (*(longlong *)(lVar1 + 0x38) != 0)) {
      for (lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8); lVar1 != 0;
          lVar1 = *(longlong *)(lVar1 + 8)) {
        lVar1 = FUN_1e5dcfe1940(lVar1);
      }
    }
  }
  return 0;
}

