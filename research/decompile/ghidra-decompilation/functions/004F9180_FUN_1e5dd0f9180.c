/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f9180
 * RVA: 0x4F9180
 * Ghidra symbol: FUN_1e5dd0f9180
 * Signature: undefined FUN_1e5dd0f9180(void)
 */

void FUN_1e5dd0f9180(longlong param_1)

{
  longlong lVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_1e5dd16b110(param_1 + 0x20,0,800);
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_1e5dd101f30(param_1);
  lVar1 = (longlong)*(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x1c) < 0x14) {
    *(undefined8 *)(param_1 + 0x28 + lVar1 * 0x28) = 0;
    *(code **)(param_1 + 0x20 + lVar1 * 0x28) = FUN_1e5dd102390;
    *(undefined8 *)(param_1 + 0x38 + lVar1 * 0x28) = 0x20;
    *(undefined4 *)(param_1 + 0x40 + lVar1 * 0x28) = 1;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  return;
}

