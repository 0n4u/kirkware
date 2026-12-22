/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7b000
 * RVA: 0x27B000
 * Ghidra symbol: FUN_1e5dce7b000
 * Signature: undefined FUN_1e5dce7b000(void)
 */

void FUN_1e5dce7b000(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x70) {
    FUN_1e5dce65d20(lVar2 + 0x10);
  }
  return;
}

