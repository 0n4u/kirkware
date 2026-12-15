/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ef270
 * RVA: 0x4EF270
 * Ghidra symbol: FUN_1e5dd0ef270
 * Signature: undefined FUN_1e5dd0ef270(void)
 */

bool FUN_1e5dd0ef270(int *param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  FUN_1e5dd0eec60(*param_1);
  FUN_1e5dd0eed90(param_1[1]);
  local_res8 = 0;
  iVar1 = FUN_1e5dd0ef250(&local_res8);
  if ((iVar1 == 0) && (*param_1 == (int)local_res8)) {
    return param_1[1] != local_res8._4_4_;
  }
  return true;
}

