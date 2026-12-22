/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb6bf0
 * RVA: 0x3B6BF0
 * Ghidra symbol: FUN_1e5dcfb6bf0
 * Signature: undefined FUN_1e5dcfb6bf0(void)
 */

void FUN_1e5dcfb6bf0(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (((*(char *)(lVar1 + 0x58) != '\0') ||
      (iVar2 = FUN_1e5dcfbe560(lVar1,*param_2,param_2[1]), iVar2 == 0)) &&
     (iVar2 = FUN_1e5dcfb3e40(lVar1,param_2[2],param_2[3]), iVar2 == 0)) {
    return;
  }
  if (**(int **)(param_1 + 0x30) == 0) {
    **(int **)(param_1 + 0x30) = iVar2;
  }
  return;
}

