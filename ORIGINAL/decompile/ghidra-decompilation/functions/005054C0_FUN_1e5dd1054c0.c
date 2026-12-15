/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1054c0
 * RVA: 0x5054C0
 * Ghidra symbol: FUN_1e5dd1054c0
 * Signature: undefined FUN_1e5dd1054c0(void)
 */

int FUN_1e5dd1054c0(longlong *param_1,longlong *param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_1 == param_2) {
    return 0;
  }
  if (*(ushort *)((longlong)param_2 + 10) == 0) {
    if (*(ushort *)((longlong)param_1 + 10) == 0) {
      return 0;
    }
    *(undefined2 *)(param_1 + 1) = 1;
    FUN_1e5dd16b110(*param_1,0,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
    return 0;
  }
  lVar3 = (ulonglong)*(ushort *)((longlong)param_2 + 10) - 1;
  if (lVar3 != 0) {
    plVar2 = (longlong *)(*param_2 + lVar3 * 8);
    do {
      if (*plVar2 != 0) break;
      plVar2 = plVar2 + -1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  uVar4 = lVar3 + 1;
  *(short *)(param_1 + 1) = (short)param_2[1];
  if (*(ushort *)((longlong)param_1 + 10) < uVar4) {
    iVar1 = FUN_1e5dd108180(param_1,uVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    FUN_1e5dd16b110(*param_1 + uVar4 * 8,0,(*(ushort *)((longlong)param_1 + 10) - uVar4) * 8);
  }
  FUN_1e5dd16b4d0(*param_1,*param_2,uVar4 * 8);
  return 0;
}

