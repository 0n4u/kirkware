/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff7af0
 * RVA: 0x3F7AF0
 * Ghidra symbol: FUN_1e5dcff7af0
 * Signature: undefined FUN_1e5dcff7af0(void)
 */

undefined8
FUN_1e5dcff7af0(longlong param_1,int param_2,longlong param_3,uint param_4,undefined8 *param_5,
               uint param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar2 = FUN_1e5dd0d5d34(0);
  lVar3 = FUN_1e5dcc0eab0(param_1 + 8);
  do {
    do {
      while( true ) {
        if (lVar3 == 0) {
          return 0;
        }
        plVar4 = (longlong *)FUN_1e5dcc0eaa0(lVar3);
        lVar5 = FUN_1e5dcc50d80(lVar3);
        if (lVar2 <= plVar4[4]) break;
        FUN_1e5dcffdd10(lVar3);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar4);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4[2]);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4);
        lVar3 = lVar5;
      }
      lVar3 = lVar5;
    } while (*(int *)((longlong)plVar4 + 0xc) != param_2);
    lVar7 = -1;
    do {
      lVar3 = lVar7;
      lVar7 = lVar3 + 1;
    } while (*(char *)(param_3 + lVar7) != '\0');
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)(*plVar4 + lVar6) != '\0');
    if ((lVar7 != 0) && (*(char *)(lVar3 + param_3) == '.')) {
      lVar7 = lVar3;
    }
    lVar3 = lVar5;
  } while ((((lVar7 != lVar6) || (iVar1 = FUN_1e5dcfe8420(param_3), iVar1 == 0)) ||
           (*(ushort *)(plVar4 + 1) != param_4)) ||
          ((*(uint *)((longlong)plVar4 + 0x1c) & param_6) == 0));
  *param_5 = plVar4;
  return 1;
}

