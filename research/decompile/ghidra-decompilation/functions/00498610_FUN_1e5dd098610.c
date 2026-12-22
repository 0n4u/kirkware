/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098610
 * RVA: 0x498610
 * Ghidra symbol: FUN_1e5dd098610
 * Signature: undefined FUN_1e5dd098610(void)
 */

undefined8
FUN_1e5dd098610(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  
  if ((code *)param_1[3] == (code *)0x0) {
    return 0xb;
  }
  uVar1 = (*(code *)param_1[3])(*param_1,param_4);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_1e5dd087bc0(param_1 + 0x14,param_2,param_4 + 0x10);
  }
  return uVar1;
}

