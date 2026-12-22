/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce577e0
 * RVA: 0x2577E0
 * Ghidra symbol: FUN_1e5dce577e0
 * Signature: undefined FUN_1e5dce577e0(void)
 */

void FUN_1e5dce577e0(undefined8 param_1,int *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_2;
  if (iVar4 < (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555) {
    plVar1 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar4 * 0x18);
    iVar3 = FUN_1e5dce58740((longlong)iVar4 * 3,param_2);
    lVar2 = *plVar1;
    if (iVar3 + 1 < (int)(plVar1[1] - lVar2 >> 2) * -0x55555555) {
      FUN_1e5dce57790(*(undefined1 *)(lVar2 + (longlong)iVar3 * 0xc));
    }
    else {
      *param_2 = iVar4 + 1;
    }
    iVar4 = FUN_1e5dce58860();
    param_2[1] = iVar4;
  }
  return;
}

