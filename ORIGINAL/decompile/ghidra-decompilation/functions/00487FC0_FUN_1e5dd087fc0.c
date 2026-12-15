/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087fc0
 * RVA: 0x487FC0
 * Ghidra symbol: FUN_1e5dd087fc0
 * Signature: undefined FUN_1e5dd087fc0(void)
 */

undefined8
FUN_1e5dd087fc0(undefined8 *param_1,ulonglong *param_2,undefined8 *param_3,ulonglong param_4)

{
  undefined8 uVar1;
  
  if ((code *)param_1[7] == (code *)0x0) {
    *param_2 = 0x8000;
    *param_3 = param_1[10];
    uVar1 = 0;
    if (param_4 == 0) {
      return 0;
    }
    if (param_4 < *param_2) {
      return 6;
    }
  }
  else {
    uVar1 = (*(code *)param_1[7])(*param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  if (param_4 != 0) {
    param_1[10] = param_4;
  }
  return uVar1;
}

