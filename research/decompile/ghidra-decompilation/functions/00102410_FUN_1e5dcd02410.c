/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02410
 * RVA: 0x102410
 * Ghidra symbol: FUN_1e5dcd02410
 * Signature: undefined FUN_1e5dcd02410(void)
 */

void FUN_1e5dcd02410(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1e5dcce9d80(lVar2);
      lVar2 = lVar2 + 0x50;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}

