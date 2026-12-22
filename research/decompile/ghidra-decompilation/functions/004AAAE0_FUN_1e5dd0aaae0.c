/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aaae0
 * RVA: 0x4AAAE0
 * Ghidra symbol: FUN_1e5dd0aaae0
 * Signature: undefined FUN_1e5dd0aaae0(void)
 */

void FUN_1e5dd0aaae0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = FUN_1e5dd0a02c8(param_1 + 0x538);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x584) != 0x7fffffff) {
    if ((undefined8 *)(param_1 + 0x450) != param_2) {
      puVar2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar2 = (undefined8 *)*param_2;
      }
      FUN_1e5dcc2a700((undefined8 *)(param_1 + 0x450),puVar2,param_2[2]);
    }
    FUN_1e5dd0a02d0(param_1 + 0x538);
    return;
  }
  *(undefined4 *)(param_1 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

