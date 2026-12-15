/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf93390
 * RVA: 0x393390
 * Ghidra symbol: FUN_1e5dcf93390
 * Signature: undefined FUN_1e5dcf93390(void)
 */

void FUN_1e5dcf93390(longlong *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  undefined4 local_res10;
  
  if (param_2 <= param_3) {
    uVar11 = (ulonglong)param_2;
    if ((param_4 < *(uint *)(param_1 + 3)) &&
       (uVar9 = (ulonglong)param_5, param_5 < *(uint *)(param_1 + 3))) {
      iVar2 = *(int *)(param_1[2] + uVar9 * 8);
      iVar12 = *(int *)(param_1[2] + (ulonglong)param_4 * 8);
      iVar13 = iVar2;
      if (iVar2 < iVar12) {
        uVar9 = (ulonglong)param_4;
        param_4 = param_5;
        iVar13 = iVar12;
        iVar12 = iVar2;
      }
      iVar2 = *(int *)(*param_1 + (ulonglong)param_4 * 8);
      iVar3 = *(int *)(*param_1 + uVar9 * 8);
      iVar4 = *(int *)(param_1[1] + (ulonglong)param_4 * 8);
      iVar5 = *(int *)(param_1[1] + uVar9 * 8);
      if ((iVar4 == iVar5) || (iVar12 == iVar13)) {
        do {
          lVar1 = uVar11 * 8;
          iVar12 = *(int *)(lVar1 + *param_1);
          if (iVar2 < iVar12) {
            iVar13 = iVar4;
            if (iVar3 <= iVar12) {
              iVar13 = iVar12 + (iVar5 - iVar3);
            }
          }
          else {
            iVar13 = iVar12 + (iVar4 - iVar2);
          }
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          *(int *)(lVar1 + param_1[1]) = iVar13;
        } while (uVar10 <= param_3);
      }
      else {
        uVar8 = 0;
        bVar6 = false;
        local_res10 = 0;
        do {
          lVar1 = uVar11 * 8;
          iVar7 = *(int *)(lVar1 + *param_1);
          if (iVar2 < iVar7) {
            if (iVar7 < iVar3) {
              if (!bVar6) {
                bVar6 = true;
                local_res10 = FUN_1e5dcf753e0(iVar5 - iVar4,iVar13 - iVar12);
                uVar8 = local_res10;
              }
              iVar7 = FUN_1e5dcf77760(*(int *)(param_1[2] + lVar1) - iVar12,uVar8);
              iVar7 = iVar7 + iVar4;
              uVar8 = local_res10;
            }
            else {
              iVar7 = iVar7 + (iVar5 - iVar3);
            }
          }
          else {
            iVar7 = iVar7 + (iVar4 - iVar2);
          }
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          *(int *)(lVar1 + param_1[1]) = iVar7;
        } while (uVar10 <= param_3);
      }
    }
  }
  return;
}

