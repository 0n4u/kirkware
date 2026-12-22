/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdae280
 * RVA: 0x1AE280
 * Ghidra symbol: FUN_1e5dcdae280
 * Signature: undefined FUN_1e5dcdae280(void)
 */

void FUN_1e5dcdae280(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1e5dccc1570(lVar2);
      lVar2 = lVar2 + 0x1a0;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}

