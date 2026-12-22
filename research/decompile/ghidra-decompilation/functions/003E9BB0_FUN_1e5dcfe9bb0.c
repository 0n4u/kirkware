/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9bb0
 * RVA: 0x3E9BB0
 * Ghidra symbol: FUN_1e5dcfe9bb0
 * Signature: undefined FUN_1e5dcfe9bb0(void)
 */

int FUN_1e5dcfe9bb0(undefined1 *param_1,longlong param_2)

{
  int iVar1;
  undefined1 *local_28;
  longlong local_20;
  longlong local_18;
  
  local_20 = 0;
  local_28 = param_1;
  local_18 = param_2;
  iVar1 = FUN_1e5dcfe9c10(&local_28,&LAB_1e5dcfe9960);
  if (local_18 != 0) {
    if (local_18 == local_20) {
      local_28[-1] = 0;
      return iVar1 + -1;
    }
    *local_28 = 0;
  }
  return iVar1;
}

