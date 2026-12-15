/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6be80
 * RVA: 0x6BE80
 * Ghidra symbol: FUN_1e5dcc6be80
 * Signature: undefined FUN_1e5dcc6be80(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc6bee3) */

ulonglong FUN_1e5dcc6be80(ulonglong *param_1)

{
  ulonglong uVar1;
  
  if ((int)((longlong)*param_1 >> 0x2f) == -0xd) {
    uVar1 = (*param_1 & 0x7fffffffffff) + 0x30;
  }
  else if ((int)((longlong)*param_1 >> 0x2f) == -4) {
    uVar1 = *param_1 & 0x7fffffffffff;
  }
  else if ((int)((longlong)*param_1 >> 0x2f) + 4U < 0xfffffff7) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 & 0x7fffffffffff;
  }
  return uVar1;
}

