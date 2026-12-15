/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a0e0
 * RVA: 0x51A0E0
 * Ghidra symbol: FUN_1e5dd11a0e0
 * Signature: undefined FUN_1e5dd11a0e0(void)
 */

undefined8
FUN_1e5dd11a0e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1e5dd101e70();
  if (lVar1 == 0) {
    return 0xffffbf80;
  }
  uVar2 = FUN_1e5dd101710(lVar1,param_2,param_3,param_4);
  return uVar2;
}

