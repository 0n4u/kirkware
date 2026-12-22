/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc10b0
 * RVA: 0x3C10B0
 * Ghidra symbol: FUN_1e5dcfc10b0
 * Signature: undefined FUN_1e5dcfc10b0(void)
 */

void FUN_1e5dcfc10b0(uint *param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (param_1[1] != 0) {
    do {
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 4) + (ulonglong)uVar7 * 0x10);
      plVar6 = plVar4;
      if (*(int *)(*(longlong *)(param_1 + 4) + 8 + (ulonglong)uVar7 * 0x10) != 0) {
        do {
          plVar6 = (longlong *)*plVar6;
          if (plVar6 == plVar4) goto LAB_1e5dcfc11d9;
        } while (*(int *)(plVar6 + 6) == (int)plVar4[6]);
        plVar4 = (longlong *)plVar6[1];
        plVar5 = plVar4;
        plVar3 = plVar4;
LAB_1e5dcfc1113:
        do {
          plVar5 = (longlong *)plVar5[1];
          if (plVar5 == plVar4) break;
          iVar2 = (int)plVar5[6];
          iVar1 = (int)plVar3[6];
          if (iVar2 != iVar1) {
            if (*(int *)((longlong)plVar6 + 0x30) < iVar1) {
              if (iVar1 <= iVar2) {
                plVar6 = (longlong *)*plVar5;
                plVar3 = plVar5;
                goto LAB_1e5dcfc1113;
              }
LAB_1e5dcfc1140:
              do {
                *(uint *)((longlong)plVar3 + 0x1c) = *(uint *)((longlong)plVar3 + 0x1c) | 0x40;
                plVar3 = (longlong *)plVar3[1];
              } while (plVar3 != plVar5);
            }
            else if (iVar1 < iVar2) goto LAB_1e5dcfc1140;
            plVar6 = (longlong *)*plVar5;
            plVar3 = plVar5;
          }
        } while( true );
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_1[1]);
  }
  uVar7 = 0;
  do {
    if (*param_1 <= uVar7) {
      return;
    }
    plVar5 = (longlong *)((ulonglong)uVar7 * 0x40 + *(longlong *)(param_1 + 2));
    plVar4 = plVar5;
    plVar6 = plVar5;
    if ((*(uint *)((longlong)plVar5 + 0x1c) & 0x40) != 0) {
      do {
        plVar4 = (longlong *)*plVar4;
        if (plVar4 == plVar5) goto LAB_1e5dcfc11d9;
      } while (*(int *)((longlong)plVar4 + 0x34) == *(int *)((longlong)plVar5 + 0x34));
      do {
        plVar6 = (longlong *)plVar6[1];
        if (plVar6 == plVar5) goto LAB_1e5dcfc11d9;
      } while (*(int *)((longlong)plVar6 + 0x34) == *(int *)((longlong)plVar5 + 0x34));
    }
    iVar2 = *(int *)((longlong)plVar5 + 0x34);
    if ((*(int *)((longlong)plVar4 + 0x34) < iVar2) && (iVar2 < *(int *)((longlong)plVar6 + 0x34)))
    {
      *(uint *)((longlong)plVar5 + 0x1c) = *(uint *)((longlong)plVar5 + 0x1c) | 0x80;
      uVar7 = uVar7 + 1;
    }
    else {
      if ((iVar2 < *(int *)((longlong)plVar4 + 0x34)) && (*(int *)((longlong)plVar6 + 0x34) < iVar2)
         ) {
        *(uint *)((longlong)plVar5 + 0x1c) = *(uint *)((longlong)plVar5 + 0x1c) | 0x100;
      }
LAB_1e5dcfc11d9:
      uVar7 = uVar7 + 1;
    }
  } while( true );
}

