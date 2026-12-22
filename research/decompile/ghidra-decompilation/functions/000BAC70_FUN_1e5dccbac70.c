/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbac70
 * RVA: 0xBAC70
 * Ghidra symbol: FUN_1e5dccbac70
 * Signature: undefined FUN_1e5dccbac70(void)
 */

undefined8 FUN_1e5dccbac70(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1e5dccba5d0(param_1,1);
  uVar1 = (*DAT_1e5dd3ea2a0)(param_1,2);
  *(undefined4 *)(*(longlong *)(lVar2 + 0x18) + 0x40) = uVar1;
  return 0;
}

