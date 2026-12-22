/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc743d0
 * RVA: 0x743D0
 * Ghidra symbol: FUN_1e5dcc743d0
 * Signature: undefined FUN_1e5dcc743d0(void)
 */

undefined8 FUN_1e5dcc743d0(undefined8 param_1)

{
  int iVar1;
  ulonglong *puVar2;
  double dVar3;
  undefined1 local_48;
  
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  if ((int)dVar3 < 1) {
    (*DAT_1e5dd3ea218)(param_1,"Cannot set this to this builtin id.");
  }
  else {
    (*DAT_1e5dd3ea278)(param_1,1,6);
    iVar1 = (*DAT_1e5dd3ea3d0)(param_1,1);
    if (iVar1 == 0) {
      (*DAT_1e5dd3ea218)(param_1,"Must be a C function.");
    }
    else {
      puVar2 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
      local_48 = (undefined1)(int)dVar3;
      *(undefined1 *)((*puVar2 & 0x7fffffffffff) + 10) = local_48;
    }
  }
  return 0;
}

