/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6bbd0
 * RVA: 0x6BBD0
 * Ghidra symbol: FUN_1e5dcc6bbd0
 * Signature: undefined FUN_1e5dcc6bbd0(void)
 */

void FUN_1e5dcc6bbd0(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined8 *local_res8;
  
  piVar1 = (int *)FUN_1e5dd0c5c70();
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  *piVar1 = 0;
  FUN_1e5dd0c6c00(param_1,&local_res8,param_3);
  if (param_1 != local_res8) {
    if (*piVar1 != 0x22) {
      if (param_2 != (longlong *)0x0) {
        *param_2 = (longlong)local_res8 - (longlong)param_1;
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d664("stoul argument out of range");
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d61c("invalid stoul argument");
}

