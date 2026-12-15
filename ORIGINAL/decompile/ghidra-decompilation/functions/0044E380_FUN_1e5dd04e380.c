/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e380
 * RVA: 0x44E380
 * Ghidra symbol: FUN_1e5dd04e380
 * Signature: undefined FUN_1e5dd04e380(void)
 */

void FUN_1e5dd04e380(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined2 uVar2;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined8 *)0x0)) {
    uVar1 = *param_3;
    uVar2 = *(undefined2 *)(param_3 + 1);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
    *(undefined8 *)(param_2 + 0xd2) = uVar1;
    *(undefined2 *)(param_2 + 0xda) = uVar2;
  }
  return;
}

