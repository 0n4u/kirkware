/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e1cd8
 * RVA: 0x4E1CD8
 * Ghidra symbol: FUN_1e5dd0e1cd8
 * Signature: undefined FUN_1e5dd0e1cd8(void)
 */

void FUN_1e5dd0e1cd8(undefined2 *param_1)

{
  ulonglong uVar1;
  uint local_18 [4];
  
  local_18[0] = 0;
  uVar1 = FUN_1e5dd0e1a74(local_18);
  if (uVar1 < 5) {
    if (0xffff < local_18[0]) {
      local_18[0] = 0xfffd;
    }
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = (short)local_18[0];
    }
  }
  return;
}

