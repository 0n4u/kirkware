/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccf500
 * RVA: 0xCF500
 * Ghidra symbol: FUN_1e5dcccf500
 * Signature: undefined FUN_1e5dcccf500(void)
 */

void FUN_1e5dcccf500(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != *(longlong *)(param_1 + 0x10)) {
    FUN_1e5dccd59f0(lVar1);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x1a0;
    return;
  }
  FUN_1e5dccd3730(param_1,lVar1,param_2);
  return;
}

