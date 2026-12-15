/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ef2e0
 * RVA: 0x4EF2E0
 * Ghidra symbol: FUN_1e5dd0ef2e0
 * Signature: undefined FUN_1e5dd0ef2e0(void)
 */

undefined8 FUN_1e5dd0ef2e0(ulonglong *param_1)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong local_res10 [3];
  
  local_res10[0] = 0;
  iVar2 = FUN_1e5dd0ef250(local_res10);
  uVar1 = local_res10[0];
  if (iVar2 == 0) {
    local_res10[0] = local_res10[0] | 0x1f;
    *param_1 = uVar1;
    iVar2 = FUN_1e5dd0ef270(local_res10);
    if (iVar2 == 0) {
      FUN_1e5dd0efa70();
      return 0;
    }
  }
  return 1;
}

