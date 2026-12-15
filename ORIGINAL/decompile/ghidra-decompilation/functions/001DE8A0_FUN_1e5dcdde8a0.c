/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdde8a0
 * RVA: 0x1DE8A0
 * Ghidra symbol: FUN_1e5dcdde8a0
 * Signature: undefined FUN_1e5dcdde8a0(void)
 */

void FUN_1e5dcdde8a0(uint param_1,int param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  char *pcVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  lVar11 = DAT_1e5dd3ea8c8;
  uVar12 = (ulonglong)param_1;
  iVar5 = *(int *)(DAT_1e5dd3ea8c8 + 0x6044);
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (iVar5 == -1) {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x6044) = 0;
    iVar5 = *(int *)(lVar11 + 0x6054);
    iVar9 = *(int *)(lVar2 + 0xf0) + 1;
    if (iVar5 < iVar9) {
      if (iVar5 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar5 / 2 + iVar5;
      }
      iVar4 = iVar9;
      if (iVar9 < iVar5) {
        iVar4 = iVar5;
      }
      FUN_1e5dcddf9b0(lVar11 + 0x6050,iVar4);
    }
    lVar6 = (longlong)*(int *)(lVar11 + 0x6050);
    if ((*(int *)(lVar11 + 0x6050) < iVar9) && (lVar6 < iVar9)) {
      lVar8 = iVar9 - lVar6;
      lVar6 = lVar6 * 0x48;
      do {
        lVar3 = *(longlong *)(lVar11 + 0x6058);
        *(undefined8 *)(lVar6 + lVar3) = 0;
        ((undefined8 *)(lVar6 + lVar3))[1] = 0;
        puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar3);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar3);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = (undefined8 *)(lVar6 + 0x30 + lVar3);
        *puVar1 = 0;
        puVar1[1] = 0;
        *(undefined8 *)(lVar6 + 0x40 + lVar3) = 0;
        lVar8 = lVar8 + -1;
        lVar6 = lVar6 + 0x48;
      } while (lVar8 != 0);
    }
    *(int *)(lVar11 + 0x6050) = iVar9;
    iVar9 = 0;
    iVar5 = *(int *)(lVar2 + 0xf0);
    if (iVar5 + 1 < 1) {
      return;
    }
    lVar8 = 0;
    lVar6 = 0;
    do {
      uVar7 = param_1;
      if (iVar9 < iVar5) {
        uVar7 = *(uint *)(lVar6 + *(longlong *)(lVar2 + 0xf8));
      }
      iVar9 = iVar9 + 1;
      lVar6 = lVar6 + 4;
      *(uint *)(lVar8 + *(longlong *)(lVar11 + 0x6058)) = uVar7;
      lVar8 = lVar8 + 0x48;
      iVar5 = *(int *)(lVar2 + 0xf0);
    } while (iVar9 < iVar5 + 1);
    return;
  }
  if (iVar5 != *(int *)(lVar2 + 0xf0)) {
    return;
  }
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x6058) + (longlong)iVar5 * 0x48;
  if (param_2 == 4) {
    uVar12 = param_3 & 0xffffffff;
    pcVar10 = "%d";
  }
  else {
    if (param_2 == 0xb) {
      lVar11 = -1;
      do {
        lVar11 = lVar11 + 1;
      } while (*(char *)(param_3 + lVar11) != '\0');
      FUN_1e5dcdc65b0(lVar2 + 0xc,0x39,&DAT_1e5dd26ce30,lVar11,param_3);
      goto LAB_1e5dcddea8e;
    }
    if (param_2 == 0xc) {
      FUN_1e5dcdc65b0(lVar2 + 0xc,0x39,"(void*)0x%p",param_3);
      goto LAB_1e5dcddea8e;
    }
    if (param_2 != 0xd) goto LAB_1e5dcddea8e;
    if (*(char *)(lVar2 + 0xc) != '\0') {
      return;
    }
    pcVar10 = "0x%08X [override]";
  }
  FUN_1e5dcdc65b0(lVar2 + 0xc,0x39,pcVar10,uVar12);
LAB_1e5dcddea8e:
  *(undefined1 *)(lVar2 + 5) = 1;
  *(char *)(lVar2 + 8) = (char)param_2;
  return;
}

