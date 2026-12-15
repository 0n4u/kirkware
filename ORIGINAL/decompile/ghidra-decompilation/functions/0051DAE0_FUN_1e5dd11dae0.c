/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11dae0
 * RVA: 0x51DAE0
 * Ghidra symbol: FUN_1e5dd11dae0
 * Signature: undefined FUN_1e5dd11dae0(void)
 */

undefined8
FUN_1e5dd11dae0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulonglong *param_5,ulonglong param_6,undefined8 param_7,undefined8 param_8)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar1 = FUN_1e5dcc0eaa0(uVar2);
  *param_5 = uVar1;
  if (param_6 < uVar1) {
    uVar2 = 0xffffbc00;
  }
  else {
    uVar2 = FUN_1e5dd11b510(uVar2,param_7,param_8,param_3,param_2,param_4);
  }
  return uVar2;
}

