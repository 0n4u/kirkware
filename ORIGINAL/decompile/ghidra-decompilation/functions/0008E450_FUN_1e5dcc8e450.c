/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8e450
 * RVA: 0x8E450
 * Ghidra symbol: FUN_1e5dcc8e450
 * Signature: undefined FUN_1e5dcc8e450(void)
 */

void FUN_1e5dcc8e450(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *local_res10 [3];
  
  local_res10[0] = param_2;
  piVar1 = (int *)FUN_1e5dd0c5c70();
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  *piVar1 = 0;
  FUN_1e5dd0cafdc(param_1,local_res10);
  if (param_1 != local_res10[0]) {
    if (*piVar1 != 0x22) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d664("stof argument out of range");
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d61c("invalid stof argument");
}

