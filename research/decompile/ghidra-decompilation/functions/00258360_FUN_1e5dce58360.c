/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce58360
 * RVA: 0x258360
 * Ghidra symbol: FUN_1e5dce58360
 * Signature: undefined FUN_1e5dce58360(void)
 */

undefined8 * FUN_1e5dce58360(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 local_res8;
  
  uVar4 = *param_3;
  iVar5 = (int)uVar4;
  if (iVar5 < (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555) {
    plVar1 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar5 * 0x18);
    local_res8 = uVar4;
    iVar5 = FUN_1e5dce58740((longlong)iVar5 * 3,&local_res8);
    uVar11 = (ulonglong)iVar5;
    if (iVar5 < (int)(plVar1[1] - *plVar1 >> 2) * -0x55555555) {
      iVar6 = isspace((uint)*(byte *)(uVar11 * 0xc + *plVar1));
      lVar8 = *plVar1;
      local_res8 = CONCAT44(local_res8._4_4_,iVar6);
      iVar6 = *(int *)(uVar11 * 0xc + 4 + lVar8);
      uVar12 = uVar11;
      if (iVar5 < (int)(plVar1[1] - lVar8 >> 2) * -0x55555555) {
        do {
          lVar13 = uVar12 * 0xc;
          bVar2 = *(byte *)(lVar13 + lVar8);
          if ((bVar2 & 0xfe) == 0xfc) {
            lVar9 = 6;
          }
          else if ((bVar2 & 0xfc) == 0xf8) {
            lVar9 = 5;
          }
          else if ((bVar2 & 0xf8) == 0xf0) {
            lVar9 = 4;
          }
          else if ((bVar2 & 0xf0) == 0xe0) {
            lVar9 = 3;
          }
          else {
            lVar9 = 2;
            if ((bVar2 & 0xe0) != 0xc0) {
              lVar9 = 1;
            }
          }
          if (iVar6 != *(int *)(lVar13 + 4 + lVar8)) break;
          iVar5 = isspace((uint)bVar2);
          if (((int)local_res8 != 0) != (iVar5 != 0)) {
            iVar5 = isspace((uint)bVar2);
            if ((iVar5 != 0) &&
               (lVar8 = *plVar1, (int)uVar11 < (int)(plVar1[1] - lVar8 >> 2) * -0x55555555))
            goto LAB_1e5dce58520;
            break;
          }
          lVar8 = *plVar1;
          uVar10 = (int)uVar11 + (int)lVar9;
          uVar11 = (ulonglong)uVar10;
          uVar12 = uVar12 + lVar9;
        } while ((int)uVar10 < (int)(plVar1[1] - lVar8 >> 2) * -0x55555555);
      }
      goto LAB_1e5dce58554;
    }
  }
  *param_2 = uVar4;
  return param_2;
  while( true ) {
    lVar8 = *plVar1;
    uVar10 = (int)uVar11 + 1;
    uVar11 = (ulonglong)uVar10;
    lVar13 = lVar13 + 0xc;
    if ((int)(plVar1[1] - lVar8 >> 2) * -0x55555555 <= (int)uVar10) break;
LAB_1e5dce58520:
    iVar5 = isspace((uint)*(byte *)(lVar13 + lVar8));
    if (iVar5 == 0) break;
  }
LAB_1e5dce58554:
  uVar3 = *(undefined4 *)param_3;
  uVar7 = FUN_1e5dce58860();
  *(undefined4 *)((longlong)param_2 + 4) = uVar7;
  *(undefined4 *)param_2 = uVar3;
  return param_2;
}

