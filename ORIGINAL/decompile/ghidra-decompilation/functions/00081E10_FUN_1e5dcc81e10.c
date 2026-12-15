/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc81e10
 * RVA: 0x81E10
 * Ghidra symbol: FUN_1e5dcc81e10
 * Signature: undefined FUN_1e5dcc81e10(void)
 */

bool FUN_1e5dcc81e10(undefined8 *param_1)

{
  undefined8 *puVar1;
  int local_48;
  undefined8 *local_38;
  undefined8 local_30;
  undefined1 local_28 [32];
  
  local_30 = param_1[2];
  local_38 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    local_38 = (undefined8 *)*param_1;
  }
  FUN_1e5dcc881c0(local_28,&local_38,0);
  puVar1 = (undefined8 *)FUN_1e5dcc7cea0(&local_38,local_28);
  local_48 = (int)*puVar1;
  if ((*(int *)(puVar1 + 1) != 0) && ((local_48 - 1U & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c1b0("status",*(int *)(puVar1 + 1),local_28);
  }
  FUN_1e5dcc877e0(local_28);
  FUN_1e5dcc10ce0(param_1);
  return local_48 == 2;
}

