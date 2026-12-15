/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1940
 * RVA: 0x3E1940
 * Ghidra symbol: FUN_1e5dcfe1940
 * Signature: undefined FUN_1e5dcfe1940(void)
 */

void FUN_1e5dcfe1940(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    if (*(longlong *)(param_1 + 0x1b0) == 0x10000001) {
      *(undefined8 *)(param_1 + 0x1b0) = 1;
    }
    if ((*(int *)(param_1 + 0x10) == 4) && (*(longlong *)(param_1 + 0x38) != 0)) {
      for (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 8); lVar1 != 0;
          lVar1 = *(longlong *)(lVar1 + 8)) {
        FUN_1e5dcfe1940(lVar1);
      }
    }
  }
  return;
}

