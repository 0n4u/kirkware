/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1840
 * RVA: 0x4B1840
 * Ghidra symbol: FUN_1e5dd0b1840
 * Signature: undefined FUN_1e5dd0b1840(void)
 */

void FUN_1e5dd0b1840(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x1f0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x23c) != 0x7fffffff) {
    if ((undefined8 *)(param_1 + 0x1d0) != param_2) {
      puVar2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar2 = (undefined8 *)*param_2;
      }
      FUN_1e5dcc2a700((undefined8 *)(param_1 + 0x1d0),puVar2,param_2[2]);
    }
    FUN_1e5dd0a02d0(param_1 + 0x1f0);
    return;
  }
  *(undefined4 *)(param_1 + 0x23c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

