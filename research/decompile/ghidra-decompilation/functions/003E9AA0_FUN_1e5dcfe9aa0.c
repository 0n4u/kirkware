/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9aa0
 * RVA: 0x3E9AA0
 * Ghidra symbol: FUN_1e5dcfe9aa0
 * Signature: undefined FUN_1e5dcfe9aa0(void)
 */

int FUN_1e5dcfe9aa0(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res20;
  undefined1 *local_28;
  longlong local_20;
  longlong local_18;
  
  local_20 = 0;
  local_res20 = param_4;
  local_28 = param_1;
  local_18 = param_2;
  iVar1 = FUN_1e5dcfe9c10(&local_28,&LAB_1e5dcfe9960,param_3,&local_res20);
  if (local_18 != 0) {
    if (local_18 == local_20) {
      local_28[-1] = 0;
      return iVar1 + -1;
    }
    *local_28 = 0;
  }
  return iVar1;
}

