/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc744c0
 * RVA: 0x744C0
 * Ghidra symbol: FUN_1e5dcc744c0
 * Signature: undefined FUN_1e5dcc744c0(void)
 */

bool FUN_1e5dcc744c0(undefined8 param_1)

{
  int iVar1;
  ulonglong *puVar2;
  
  (*DAT_1e5dd3ea278)(param_1,1,6);
  iVar1 = (*DAT_1e5dd3ea3d0)(param_1,1);
  if (iVar1 != 0) {
    puVar2 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)*(byte *)((*puVar2 & 0x7fffffffffff) + 10),0));
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"Must be a C function.");
  }
  return iVar1 != 0;
}

