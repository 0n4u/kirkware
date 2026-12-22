/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11da60
 * RVA: 0x51DA60
 * Ghidra symbol: FUN_1e5dd11da60
 * Signature: undefined FUN_1e5dd11da60(void)
 */

undefined8
FUN_1e5dd11da60(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  lVar1 = FUN_1e5dcc0eaa0(uVar2);
  if (param_3 == lVar1) {
    uVar2 = FUN_1e5dd11b3f0(uVar2,param_7,param_8,param_5,param_2,param_4,param_6);
  }
  else {
    uVar2 = 0xffffbf80;
  }
  return uVar2;
}

