/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06f540
 * RVA: 0x46F540
 * Ghidra symbol: FUN_1e5dd06f540
 * Signature: undefined FUN_1e5dd06f540(void)
 */

void FUN_1e5dd06f540(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_3;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = *param_2;
  *(undefined4 *)(param_1 + 0x38) = param_2[1];
  *(undefined4 *)(param_1 + 0x3c) = param_2[2];
  return;
}

