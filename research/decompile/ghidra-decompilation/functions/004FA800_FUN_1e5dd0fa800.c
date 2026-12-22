/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa800
 * RVA: 0x4FA800
 * Ghidra symbol: FUN_1e5dd0fa800
 * Signature: undefined FUN_1e5dd0fa800(void)
 */

undefined8 FUN_1e5dd0fa800(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 4) != '\0') &&
     (uVar1 = FUN_1e5dd117460(param_1,*(undefined8 *)(param_1 + 0x28),
                              *(undefined8 *)(param_1 + 0x30)), (int)uVar1 != 0)) {
    return uVar1;
  }
  *param_3 = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x18) == 1) {
    *(undefined4 *)(param_1 + 0x18) = 2;
    return 0;
  }
  *param_3 = 0;
  return 0xffffff69;
}

