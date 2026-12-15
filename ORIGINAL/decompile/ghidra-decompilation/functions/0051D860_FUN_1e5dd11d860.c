/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d860
 * RVA: 0x51D860
 * Ghidra symbol: FUN_1e5dd11d860
 * Signature: undefined FUN_1e5dd11d860(void)
 */

void FUN_1e5dd11d860(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  iVar2 = FUN_1e5dd110ae0(lVar1,lVar1 + 0xd0,param_2,param_3);
  if (iVar2 == 0) {
    FUN_1e5dd10fe60(lVar1,lVar1 + 0xd0);
  }
  return;
}

