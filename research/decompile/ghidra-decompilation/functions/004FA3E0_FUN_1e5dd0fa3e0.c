/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa3e0
 * RVA: 0x4FA3E0
 * Ghidra symbol: FUN_1e5dd0fa3e0
 * Signature: undefined FUN_1e5dd0fa3e0(void)
 */

ulonglong FUN_1e5dd0fa3e0(undefined8 param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong local_res10 [3];
  
  if ((int)param_1 != 0) {
    uVar2 = FUN_1e5dd116c40(param_1,local_res10);
    if ((int)uVar2 == 0) {
      if (*(int *)(local_res10[0] + 0x18) == 2) {
        *(undefined4 *)(local_res10[0] + 0x18) = 3;
        uVar2 = 0;
        if (*(char *)(local_res10[0] + 4) == -1) {
          uVar2 = 0xffffff7b;
        }
        else if (*(char *)(local_res10[0] + 4) != '\0') {
          uVar1 = FUN_1e5dd117260(*(undefined4 *)(local_res10[0] + 0x14));
          uVar2 = (ulonglong)uVar1;
        }
      }
      else {
        uVar2 = 0xffffff69;
      }
      uVar1 = FUN_1e5dd117110(local_res10[0]);
      if (uVar1 != 0) {
        uVar2 = (ulonglong)uVar1;
      }
    }
    return uVar2;
  }
  return 0;
}

