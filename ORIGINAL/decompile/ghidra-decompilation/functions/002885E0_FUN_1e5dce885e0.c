/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce885e0
 * RVA: 0x2885E0
 * Ghidra symbol: FUN_1e5dce885e0
 * Signature: undefined FUN_1e5dce885e0(void)
 */

undefined8 FUN_1e5dce885e0(undefined8 param_1)

{
  undefined8 local_res8;
  longlong local_res10 [3];
  
  local_res8 = param_1;
  FUN_1e5dcee4460(param_1,local_res10,&local_res8);
  if ((((local_res10[0] != DAT_1e5dd76b868) && (DAT_1e5dd3ea8b8 != (float *)0x0)) &&
      (*(char *)(local_res10[0] + 0x9c) != '\0')) &&
     (((*(char *)(local_res10[0] + 0x9d) != '\0' && (0.0 < *(float *)(local_res10[0] + 0x98))) &&
      (*DAT_1e5dd3ea8b8 - *(float *)(local_res10[0] + 0x98) < 180.0)))) {
    return 1;
  }
  return 0;
}

