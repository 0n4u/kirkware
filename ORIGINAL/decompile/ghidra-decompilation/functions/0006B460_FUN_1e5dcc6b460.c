/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6b460
 * RVA: 0x6B460
 * Ghidra symbol: FUN_1e5dcc6b460
 * Signature: undefined FUN_1e5dcc6b460(void)
 */

ulonglong FUN_1e5dcc6b460(longlong *param_1)

{
  int iVar1;
  int *piVar2;
  longlong *plVar3;
  byte *pbVar4;
  ulonglong uVar5;
  
  if (*(longlong *)param_1[7] != 0) {
    piVar2 = (int *)param_1[10];
    iVar1 = *piVar2;
    if (1 < iVar1) {
      *piVar2 = iVar1 + -1;
      plVar3 = (longlong *)param_1[7];
      *plVar3 = *plVar3 + 1;
      return (ulonglong)*(byte *)*plVar3;
    }
    if (0 < iVar1) {
      *piVar2 = iVar1 + -1;
      pbVar4 = *(byte **)param_1[7];
      *(byte **)param_1[7] = pbVar4 + 1;
      uVar5 = (ulonglong)*pbVar4;
      goto LAB_1e5dcc6b4c7;
    }
  }
  uVar5 = (**(code **)(*param_1 + 0x38))(param_1);
LAB_1e5dcc6b4c7:
  if ((int)uVar5 == -1) {
    return uVar5;
  }
  if ((*(byte **)param_1[7] != (byte *)0x0) && (0 < *(int *)param_1[10])) {
    return (ulonglong)**(byte **)param_1[7];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcc6b50a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)(*param_1 + 0x30))(param_1);
  return uVar5;
}

