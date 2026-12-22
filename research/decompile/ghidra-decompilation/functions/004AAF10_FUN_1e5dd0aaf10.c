/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aaf10
 * RVA: 0x4AAF10
 * Ghidra symbol: FUN_1e5dd0aaf10
 * Signature: undefined FUN_1e5dd0aaf10(void)
 */

void FUN_1e5dd0aaf10(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)*param_1;
  if (plVar6 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar6 != plVar1; plVar6 = plVar6 + 2) {
      if (*plVar6 != 0) {
        piVar2 = (int *)plVar6[1];
        if ((piVar2 != (int *)0x0) && (*piVar2 != -1)) {
          WSAEventSelect(*(undefined8 *)piVar2,*plVar6,0);
        }
        WSACloseEvent(*plVar6);
      }
    }
    lVar3 = *param_1;
    uVar5 = param_1[2] - lVar3 & 0xfffffffffffffff0;
    lVar4 = lVar3;
    if (0xfff < uVar5) {
      lVar4 = *(longlong *)(lVar3 + -8);
      if (0x1f < (lVar3 - lVar4) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar3 - lVar4,uVar5 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar4);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

