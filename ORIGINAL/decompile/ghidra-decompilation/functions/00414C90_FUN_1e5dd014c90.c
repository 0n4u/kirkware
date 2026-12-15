/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014c90
 * RVA: 0x414C90
 * Ghidra symbol: FUN_1e5dd014c90
 * Signature: undefined FUN_1e5dd014c90(void)
 */

longlong FUN_1e5dd014c90(undefined8 param_1)

{
  int iVar1;
  longlong local_res10 [3];
  
  local_res10[0] = -1;
  iVar1 = FUN_1e5dd014d30(param_1,local_res10);
  if (iVar1 == 0) {
    if (local_res10[0] == -1) {
      local_res10[0] = 0;
    }
    return local_res10[0];
  }
  if (iVar1 != 1) {
    return -1;
  }
  return local_res10[0];
}

