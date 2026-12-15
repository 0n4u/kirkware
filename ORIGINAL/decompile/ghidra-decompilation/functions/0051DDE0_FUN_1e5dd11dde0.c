/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11dde0
 * RVA: 0x51DDE0
 * Ghidra symbol: FUN_1e5dd11dde0
 * Signature: undefined FUN_1e5dd11dde0(void)
 */

undefined8
FUN_1e5dd11dde0(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  lVar2 = (*(code *)puVar1[3])(*puVar1);
  if (param_3 == lVar2) {
    uVar3 = (*(code *)puVar1[1])(*puVar1,param_5,param_2,param_4,param_6);
  }
  else {
    uVar3 = 0xffffbf80;
  }
  return uVar3;
}

