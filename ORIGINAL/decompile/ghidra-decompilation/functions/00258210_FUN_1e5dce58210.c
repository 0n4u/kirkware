/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce58210
 * RVA: 0x258210
 * Ghidra symbol: FUN_1e5dce58210
 * Signature: undefined FUN_1e5dce58210(void)
 */

int * FUN_1e5dce58210(undefined8 param_1,int *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  byte bVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 local_res8;
  
  uVar3 = *param_3;
  iVar8 = (int)uVar3;
  if (iVar8 < (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555) {
    plVar1 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar8 * 0x18);
    local_res8 = uVar3;
    uVar4 = FUN_1e5dce58740((longlong)iVar8 * 3,&local_res8);
    uVar10 = (ulonglong)(int)uVar4;
    if ((int)uVar4 < (int)(plVar1[1] - *plVar1 >> 2) * -0x55555555) {
      if (0 < (int)uVar4) {
        lVar9 = uVar10 * 0xc;
        uVar11 = uVar10;
        do {
          uVar4 = (uint)uVar11;
          iVar5 = isspace((uint)*(byte *)(*plVar1 + lVar9));
          if (iVar5 == 0) break;
          uVar4 = uVar4 - 1;
          uVar11 = (ulonglong)uVar4;
          uVar10 = uVar10 - 1;
          lVar9 = lVar9 + -0xc;
        } while (0 < (longlong)uVar10);
      }
      lVar7 = *plVar1;
      lVar12 = (longlong)(int)uVar4;
      lVar9 = lVar12 * 0xc;
      iVar5 = *(int *)(lVar9 + 4 + lVar7);
      if (0 < (int)uVar4) {
        do {
          bVar2 = *(byte *)(lVar9 + lVar7);
          if (((bVar2 & 0xc0) != 0x80) &&
             (((bVar2 < 0x21 && (iVar6 = isspace((uint)bVar2), iVar6 != 0)) ||
              (lVar7 = *plVar1, iVar5 != *(int *)(lVar9 + -8 + lVar7))))) break;
          lVar9 = lVar9 + -0xc;
          lVar12 = lVar12 + -1;
        } while (0 < lVar12);
      }
      iVar5 = FUN_1e5dce58860();
      param_2[1] = iVar5;
      *param_2 = iVar8;
      return param_2;
    }
  }
  *(undefined8 *)param_2 = uVar3;
  return param_2;
}

