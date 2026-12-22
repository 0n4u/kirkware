/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf95930
 * RVA: 0x395930
 * Ghidra symbol: FUN_1e5dcf95930
 * Signature: undefined FUN_1e5dcf95930(void)
 */

void FUN_1e5dcf95930(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_1[7] - (int)param_1[9];
  iVar3 = (int)param_1[0x21] + *(int *)((longlong)param_1 + 0x44);
  *(int *)(param_1 + 0xb) = iVar2;
  *(int *)(param_1 + 0xc) = iVar2 + *(int *)((longlong)param_1 + 0x4c);
  *(int *)((longlong)param_1 + 0x114) = iVar3;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(int *)((longlong)param_1 + 0x11c) = iVar3 - *(int *)((longlong)param_1 + 0x10c);
  if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
       (lVar1 = param_1[0x1d], lVar1 != 0)) && (*(char *)(lVar1 + 0x399) != '\0')) &&
     (*(char *)(lVar1 + 0x39e) != '\0')) {
    iVar2 = *(int *)((longlong)param_1 + 0x4c) / 2;
    *(int *)(param_1 + 0x22) = iVar2;
    *(int *)(param_1 + 0x23) = iVar2;
  }
  return;
}

