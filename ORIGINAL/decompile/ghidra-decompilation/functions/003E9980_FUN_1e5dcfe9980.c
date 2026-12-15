/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9980
 * RVA: 0x3E9980
 * Ghidra symbol: FUN_1e5dcfe9980
 * Signature: undefined FUN_1e5dcfe9980(void)
 */

undefined8 FUN_1e5dcfe9980(undefined1 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 local_res8 [32];
  
  local_res8[0] = param_1;
  iVar1 = thunk_FUN_1e5dcfe86d0(*param_2,local_res8,1);
  if (iVar1 != 0) {
    *(char *)(param_2 + 1) = (iVar1 == 100) + '\x01';
    return 1;
  }
  return 0;
}

