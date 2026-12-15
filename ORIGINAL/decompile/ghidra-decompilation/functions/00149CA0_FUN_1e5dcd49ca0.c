/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49ca0
 * RVA: 0x149CA0
 * Ghidra symbol: FUN_1e5dcd49ca0
 * Signature: undefined FUN_1e5dcd49ca0(void)
 */

void FUN_1e5dcd49ca0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != *(longlong *)(param_1 + 0x10)) {
    FUN_1e5dcd3d260(lVar1);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x98;
    return;
  }
  FUN_1e5dcd4aa40(param_1,lVar1,param_2);
  return;
}

