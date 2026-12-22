/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce87a60
 * RVA: 0x287A60
 * Ghidra symbol: FUN_1e5dce87a60
 * Signature: undefined FUN_1e5dce87a60(void)
 */

void FUN_1e5dce87a60(undefined8 param_1)

{
  undefined8 local_res8;
  longlong local_res10 [3];
  
  local_res8 = param_1;
  FUN_1e5dcee4460(param_1,local_res10,&local_res8);
  if ((((local_res10[0] != DAT_1e5dd76b868) && (DAT_1e5dd3ea8b8 != (undefined4 *)0x0)) &&
      (*(char *)(local_res10[0] + 0x9c) != '\0')) && (*(char *)(local_res10[0] + 0x9d) != '\0')) {
    *(undefined4 *)(local_res10[0] + 0x98) = *DAT_1e5dd3ea8b8;
  }
  return;
}

