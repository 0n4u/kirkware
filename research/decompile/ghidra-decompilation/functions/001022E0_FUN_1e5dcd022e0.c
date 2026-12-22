/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd022e0
 * RVA: 0x1022E0
 * Ghidra symbol: FUN_1e5dcd022e0
 * Signature: undefined FUN_1e5dcd022e0(void)
 */

void FUN_1e5dcd022e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1e5dcce9f00(lVar2);
      lVar2 = lVar2 + 0x148;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}

