/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce88350
 * RVA: 0x288350
 * Ghidra symbol: FUN_1e5dce88350
 * Signature: undefined FUN_1e5dce88350(void)
 */

void FUN_1e5dce88350(longlong param_1)

{
  longlong *plVar1;
  longlong local_res10;
  undefined1 local_18 [16];
  
  plVar1 = (longlong *)FUN_1e5dcee6950(param_1,local_18,param_1);
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined1 *)(*plVar1 + 0x9c) = 1;
  }
  else {
    *(undefined1 *)(*plVar1 + 0x9d) = 1;
  }
  FUN_1e5dcee4460();
  if ((((local_res10 != DAT_1e5dd76b868) && (DAT_1e5dd3ea8b8 != (undefined4 *)0x0)) &&
      (*(char *)(local_res10 + 0x9c) != '\0')) && (*(char *)(local_res10 + 0x9d) != '\0')) {
    *(undefined4 *)(local_res10 + 0x98) = *DAT_1e5dd3ea8b8;
  }
  return;
}

