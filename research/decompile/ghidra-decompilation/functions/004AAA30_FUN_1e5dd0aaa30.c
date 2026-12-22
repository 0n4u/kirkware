/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aaa30
 * RVA: 0x4AAA30
 * Ghidra symbol: FUN_1e5dd0aaa30
 * Signature: undefined FUN_1e5dd0aaa30(void)
 */

void FUN_1e5dd0aaa30(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar2 = FUN_1e5dd0a02c8(param_1 + 0x538);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x584) != 0x7fffffff) {
    puVar1 = (undefined8 *)(param_1 + 0x6e0);
    if (puVar1 != param_2) {
      puVar3 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      FUN_1e5dcc2a700(puVar1,puVar3,param_2[2]);
    }
    FUN_1e5dd0b18e0(param_1,puVar1,param_3);
    FUN_1e5dd0a02d0(param_1 + 0x538);
    return;
  }
  *(undefined4 *)(param_1 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

