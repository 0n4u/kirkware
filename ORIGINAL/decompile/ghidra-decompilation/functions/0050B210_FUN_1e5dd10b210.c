/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b210
 * RVA: 0x50B210
 * Ghidra symbol: FUN_1e5dd10b210
 * Signature: undefined FUN_1e5dd10b210(void)
 */

undefined4 FUN_1e5dd10b210(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  
  uVar6 = (ulonglong)*(ushort *)((longlong)param_3 + 10);
  if (uVar6 != 0) {
    plVar8 = (longlong *)(*param_3 + (uVar6 - 1) * 8);
    do {
      if (*plVar8 != 0) break;
      plVar8 = plVar8 + -1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  uVar2 = *(ushort *)((longlong)param_2 + 10);
  uVar7 = (ulonglong)uVar2;
  if (uVar7 < uVar6) {
    return 0xfffffff6;
  }
  if (uVar7 < 0x2711) {
    if (*(ushort *)((longlong)param_1 + 10) < uVar7) {
      lVar5 = _calloc_base(uVar7,8);
      if (lVar5 == 0) {
        return 0xfffffff0;
      }
      if (*param_1 != 0) {
        FUN_1e5dd16b4d0(lVar5,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      *param_1 = lVar5;
      *(ushort *)((longlong)param_1 + 10) = uVar2;
    }
    uVar7 = (ulonglong)*(ushort *)((longlong)param_2 + 10);
    if ((uVar6 < uVar7) && (param_2 != param_1)) {
      FUN_1e5dd16b4d0(*param_1 + uVar6 * 8,*param_2 + uVar6 * 8,(uVar7 - uVar6) * 8);
    }
    uVar2 = *(ushort *)((longlong)param_1 + 10);
    uVar3 = *(ushort *)((longlong)param_2 + 10);
    if (uVar3 < uVar2) {
      FUN_1e5dd16b110(*param_1 + (ulonglong)uVar3 * 8,0,((ulonglong)uVar2 - (ulonglong)uVar3) * 8);
    }
    lVar5 = FUN_1e5dd12a590(*param_1,*param_2,*param_3,uVar6);
    if ((lVar5 == 0) ||
       (lVar1 = *param_1 + uVar6 * 8,
       lVar5 = FUN_1e5dd12a5f0(lVar1,lVar1,lVar5,*(ushort *)((longlong)param_1 + 10) - uVar6),
       lVar5 == 0)) {
      *(undefined2 *)(param_1 + 1) = 1;
      uVar4 = 0;
    }
    else {
      uVar4 = 0xfffffff6;
    }
    return uVar4;
  }
  return 0xfffffff0;
}

