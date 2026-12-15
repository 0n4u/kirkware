/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c830
 * RVA: 0x22C830
 * Ghidra symbol: FUN_1e5dce2c830
 * Signature: undefined FUN_1e5dce2c830(void)
 */

void FUN_1e5dce2c830(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    FUN_1e5dce28510(lVar2,*(undefined4 *)(lVar2 + 0x20));
  }
  return;
}

