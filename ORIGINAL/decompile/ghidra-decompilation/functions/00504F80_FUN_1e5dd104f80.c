/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd104f80
 * RVA: 0x504F80
 * Ghidra symbol: FUN_1e5dd104f80
 * Signature: undefined FUN_1e5dd104f80(void)
 */

int FUN_1e5dd104f80(longlong *param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ushort *puVar10;
  bool bVar11;
  
  plVar6 = param_2;
  plVar5 = param_1;
  if (param_1 != param_3) {
    plVar6 = param_3;
    plVar5 = param_2;
  }
  if ((param_1 != plVar5) && (iVar1 = FUN_1e5dd1054c0(), iVar1 != 0)) {
    return iVar1;
  }
  *(undefined2 *)(param_1 + 1) = 1;
  uVar7 = (ulonglong)*(ushort *)((longlong)plVar6 + 10);
  if (uVar7 != 0) {
    plVar5 = (longlong *)(*plVar6 + (uVar7 - 1) * 8);
    do {
      if (*plVar5 != 0) {
        if (10000 < uVar7) {
          return -0x10;
        }
        if (*(ushort *)((longlong)param_1 + 10) < uVar7) {
          lVar2 = _calloc_base(uVar7,8);
          if (lVar2 == 0) {
            return -0x10;
          }
          if (*param_1 != 0) {
            FUN_1e5dd16b4d0(lVar2,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
            FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
          }
          *(short *)((longlong)param_1 + 10) = (short)uVar7;
          *param_1 = lVar2;
        }
        puVar10 = (ushort *)((longlong)param_1 + 10);
        lVar4 = *param_1;
        uVar3 = FUN_1e5dd128ea0(lVar4,lVar4,*plVar6,uVar7);
        lVar2 = uVar7 * 8;
        puVar9 = (ulonglong *)(lVar4 + lVar2);
        if (uVar3 != 0) {
          do {
            uVar8 = uVar7 + 1;
            if (*puVar10 <= uVar7) {
              if (10000 < uVar8) {
                return -0x10;
              }
              if (*puVar10 < uVar8) {
                lVar4 = _calloc_base(uVar8,8);
                if (lVar4 == 0) {
                  return -0x10;
                }
                if (*param_1 != 0) {
                  FUN_1e5dd16b4d0(lVar4,*param_1,(ulonglong)*puVar10 << 3);
                  FUN_1e5dd1016d0(*param_1,(ulonglong)*puVar10 << 3);
                }
                *puVar10 = (ushort)uVar8;
                *param_1 = lVar4;
              }
              puVar9 = (ulonglong *)(*param_1 + lVar2);
            }
            *puVar9 = *puVar9 + uVar3;
            uVar7 = *puVar9;
            lVar2 = lVar2 + 8;
            puVar9 = puVar9 + 1;
            bVar11 = uVar7 < uVar3;
            uVar3 = (ulonglong)(uVar7 < uVar3);
            uVar7 = uVar8;
          } while (bVar11);
          return 0;
        }
        return 0;
      }
      plVar5 = plVar5 + -1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return 0;
}

