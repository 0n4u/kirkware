/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf7740
 * RVA: 0x1F7740
 * Ghidra symbol: FUN_1e5dcdf7740
 * Signature: undefined FUN_1e5dcdf7740(void)
 */

void FUN_1e5dcdf7740(longlong param_1)

{
  longlong lVar1;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined4 local_res10;
  undefined4 local_res14;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  local_res8 = *(undefined4 *)(lVar1 + 0x24);
  local_resc = *(undefined4 *)(lVar1 + 0x28);
  local_res10 = *(undefined4 *)(lVar1 + 0x1c);
  local_res14 = *(undefined4 *)(lVar1 + 0x20);
  FUN_1e5dcdf7650(local_res10,&local_res10,&local_res8,0);
  return;
}

