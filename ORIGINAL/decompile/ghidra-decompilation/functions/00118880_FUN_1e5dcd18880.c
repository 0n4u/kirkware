/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18880
 * RVA: 0x118880
 * Ghidra symbol: FUN_1e5dcd18880
 * Signature: undefined FUN_1e5dcd18880(void)
 */

void FUN_1e5dcd18880(longlong param_1,int *param_2)

{
  longlong lVar1;
  
  if (*param_2 == 0) {
    FUN_1e5dcd145e0();
    return;
  }
  lVar1 = FUN_1e5dccd6340();
  if ((*(longlong *)(*(longlong *)(param_2 + 2) + 8) != *(longlong *)(lVar1 + 8)) ||
     (*param_2 != 0x3e3)) {
    FUN_1e5dcd0f970(param_1);
  }
  FUN_1e5dcce2180(param_1 + 0x318,param_2);
  return;
}

