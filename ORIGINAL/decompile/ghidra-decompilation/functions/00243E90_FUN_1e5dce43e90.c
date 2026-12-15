/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce43e90
 * RVA: 0x243E90
 * Ghidra symbol: FUN_1e5dce43e90
 * Signature: undefined FUN_1e5dce43e90(void)
 */

void FUN_1e5dce43e90(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_1e5dd76b9b0;
  lVar1 = DAT_1e5dd76b7c0;
  if (DAT_1e5dd76b7c0 != DAT_1e5dd76b9b0) {
    DAT_1e5dd76b7c0 = DAT_1e5dd76b9b0;
  }
  if (DAT_1e5dd76b9b0 != 0) {
    FUN_1e5dce31e80(DAT_1e5dd76b9b0);
    thunk_FUN_1e5dcd2e250(lVar2,0x8a8);
  }
  if (lVar1 != lVar2) {
    DAT_1e5dd76b7c0 = lVar1;
  }
  return;
}

