/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e3a0
 * RVA: 0x52E3A0
 * Ghidra symbol: FUN_1e5dd12e3a0
 * Signature: undefined FUN_1e5dd12e3a0(void)
 */

undefined8 FUN_1e5dd12e3a0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0xe8) == 1) {
    *(undefined4 *)(param_1 + 0xe8) = 2;
    uVar1 = FUN_1e5dd12e190();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  else if (*(int *)(param_1 + 0xe8) != 2) {
    return 0xffffffac;
  }
  *(longlong *)(param_1 + 0xe0) = *(longlong *)(param_1 + 0xe0) + param_2;
  if (*(int *)(param_1 + 0xec) == 0) {
    uVar1 = FUN_1e5dd131480(param_1,param_2,param_3,param_4);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_1e5dd132870(param_1 + 0x88,param_4,param_2);
    }
  }
  else {
    uVar1 = FUN_1e5dd132870(param_1 + 0x88,param_3,param_2);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_1e5dd131480(param_1,param_2,param_3,param_4);
    }
  }
  return uVar1;
}

