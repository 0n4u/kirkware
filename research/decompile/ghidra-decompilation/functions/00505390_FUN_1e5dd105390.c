/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd105390
 * RVA: 0x505390
 * Ghidra symbol: FUN_1e5dd105390
 * Signature: undefined FUN_1e5dd105390(void)
 */

void FUN_1e5dd105390(undefined8 param_1,longlong param_2)

{
  longlong local_res10 [3];
  longlong *local_18;
  short local_10;
  undefined2 local_e;
  
  local_e = 1;
  local_res10[0] = -param_2;
  if (-param_2 < 0) {
    local_res10[0] = param_2;
  }
  local_10 = (short)(param_2 >> 0x3f) * 2 + 1;
  local_18 = local_res10;
  FUN_1e5dd1053e0(param_1,&local_18);
  return;
}

