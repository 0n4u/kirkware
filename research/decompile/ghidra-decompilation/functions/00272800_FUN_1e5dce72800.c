/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce72800
 * RVA: 0x272800
 * Ghidra symbol: FUN_1e5dce72800
 * Signature: undefined FUN_1e5dce72800(void)
 */

longlong FUN_1e5dce72800(longlong *param_1,byte param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  piVar1 = (int *)param_1[2];
  if ((piVar1 != (int *)0x0) && (*piVar1 == 2)) {
    lVar3 = *param_1;
    lVar2 = *(longlong *)(lVar3 + 0x160);
    if (*(longlong *)(lVar3 + 0x158) == *(longlong *)(lVar3 + 0x168)) {
      FUN_1e5dce45040((longlong *)(lVar3 + 0x158),(*(longlong *)(lVar3 + 0x168) - lVar2) + 1);
    }
    *(longlong *)(lVar3 + 0x168) = *(longlong *)(lVar3 + 0x168) + 1;
    lVar3 = (*(longlong *)(*param_1 + 0x160) - lVar2) + (longlong)piVar1;
    param_1[2] = lVar3;
    if ((char)param_1[3] != '\0') {
      param_2 = *(byte *)(*(longlong *)param_1[1] + 0x104 + (ulonglong)param_2);
    }
    *(byte *)((ulonglong)*(uint *)(lVar3 + 0x10) + 0x18 + lVar3) = param_2;
    *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
    return lVar3;
  }
  lVar3 = FUN_1e5dce6f290(param_1,2,0x19);
  *(undefined4 *)(lVar3 + 0x10) = 1;
  if ((char)param_1[3] != '\0') {
    param_2 = *(byte *)(*(longlong *)param_1[1] + 0x104 + (ulonglong)param_2);
  }
  *(byte *)(lVar3 + 0x18) = param_2;
  return lVar3;
}

