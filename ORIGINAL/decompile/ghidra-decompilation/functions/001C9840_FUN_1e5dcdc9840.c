/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc9840
 * RVA: 0x1C9840
 * Ghidra symbol: FUN_1e5dcdc9840
 * Signature: undefined FUN_1e5dcdc9840(void)
 */

void FUN_1e5dcdc9840(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x5f60);
  lVar2 = (longlong)*(int *)(param_1 + 0x5f58) * 0x20 + lVar1;
  for (; lVar1 != lVar2; lVar1 = lVar1 + 0x20) {
    if (*(int *)(lVar1 + 4) == param_2) {
      (**(code **)(lVar1 + 0x10))(param_1,lVar1);
    }
  }
  return;
}

