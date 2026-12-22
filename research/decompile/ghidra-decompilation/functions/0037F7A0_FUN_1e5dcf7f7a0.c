/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7f7a0
 * RVA: 0x37F7A0
 * Ghidra symbol: FUN_1e5dcf7f7a0
 * Signature: undefined FUN_1e5dcf7f7a0(void)
 */

ulonglong FUN_1e5dcf7f7a0(uint param_1,longlong param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ushort *puVar7;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  ushort *puVar13;
  longlong lVar14;
  
  uVar6 = FUN_1e5dcf82c60(param_2,param_3);
  if ((int)uVar6 == 0) {
    uVar6 = uVar6 & 0xffffffff;
    if ((*(byte *)(param_2 + 0x1168) & 1) == 0) {
      uVar2 = *(undefined4 *)(param_4 + 0x44);
      uVar5 = FUN_1e5dcf84860(param_2,0);
      if (uVar5 == 0) {
        FUN_1e5dcf851a0(param_2,uVar2,param_4 + 0x48,0);
        uVar5 = FUN_1e5dcf84400(param_2,0);
      }
      uVar6 = (ulonglong)uVar5;
      if (uVar5 != 0) {
        return uVar6;
      }
    }
    if ((*(byte *)(param_2 + 0x1168) & 2) == 0) {
      uVar2 = *(undefined4 *)(param_4 + 0x248);
      uVar5 = FUN_1e5dcf84860(param_2,1);
      if (uVar5 == 0) {
        FUN_1e5dcf851a0(param_2,uVar2,param_4 + 0x24c,1);
        uVar5 = FUN_1e5dcf84400(param_2,1);
      }
      if (uVar5 != 0) {
        return (ulonglong)uVar5;
      }
      uVar6 = 0;
      if ((*(ushort *)(*(longlong *)(*(longlong *)(param_4 + 0x30) + 0x10) + (ulonglong)param_1 * 2)
          & 0x4000) == 0) {
        FUN_1e5dcf84210(param_2,param_4);
      }
    }
    iVar9 = 0;
    puVar10 = (uint *)(param_2 + 0x38);
LAB_1e5dcf7f8a0:
    do {
      if (iVar9 == 0) {
        if ((*(byte *)(param_2 + 0x1168) & 1) != 0) {
          iVar9 = 1;
          puVar10 = puVar10 + 0x226;
          goto LAB_1e5dcf7f8a0;
        }
LAB_1e5dcf7f8ce:
        FUN_1e5dcf83a40(param_2,iVar9);
        uVar3 = *(ulonglong *)(puVar10 + 2);
        if ((uVar3 != 0) && (uVar1 = uVar3 + (ulonglong)*puVar10 * 0x48, uVar3 < uVar1)) {
          puVar12 = (undefined8 *)(uVar3 + 0x40);
          lVar14 = ((uVar1 - uVar3) - 1) / 0x48 + 1;
          if (iVar9 == 0) {
            do {
              lVar4 = puVar12[-6];
              if (lVar4 != 0) {
                puVar7 = (ushort *)puVar12[-1];
                puVar13 = (ushort *)*puVar12;
                uVar2 = *(undefined4 *)(lVar4 + 8);
                *puVar7 = *puVar7 | 4;
                *(undefined4 *)(puVar7 + 8) = uVar2;
                while (puVar7 != puVar13) {
                  puVar7 = *(ushort **)(puVar7 + 0x10);
                  *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(lVar4 + 8);
                  *puVar7 = *puVar7 | 4;
                }
              }
              puVar12 = puVar12 + 9;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
          }
          else {
            do {
              lVar4 = puVar12[-6];
              if (lVar4 != 0) {
                puVar7 = (ushort *)puVar12[-1];
                puVar13 = (ushort *)*puVar12;
                uVar2 = *(undefined4 *)(lVar4 + 8);
                *puVar7 = *puVar7 | 8;
                *(undefined4 *)(puVar7 + 10) = uVar2;
                while (puVar7 != puVar13) {
                  puVar7 = *(ushort **)(puVar7 + 0x10);
                  *(undefined4 *)(puVar7 + 10) = *(undefined4 *)(lVar4 + 8);
                  *puVar7 = *puVar7 | 8;
                }
              }
              puVar12 = puVar12 + 9;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
          }
        }
        FUN_1e5dcf82640(param_2,iVar9);
        FUN_1e5dcf82870(param_2,iVar9);
      }
      else if ((iVar9 == 1) && ((*(byte *)(param_2 + 0x1168) & 2) == 0)) goto LAB_1e5dcf7f8ce;
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x226;
    } while (iVar9 < 2);
    puVar7 = *(ushort **)(param_2 + 0x20);
    puVar11 = *(undefined4 **)(param_3 + 8);
    pcVar8 = *(char **)(param_3 + 0x10);
    puVar13 = puVar7 + (longlong)*(int *)(param_2 + 0x1c) * 0x18;
    for (; puVar7 < puVar13; puVar7 = puVar7 + 0x18) {
      *puVar11 = *(undefined4 *)(puVar7 + 8);
      puVar11[1] = *(undefined4 *)(puVar7 + 10);
      if ((*puVar7 & 1) == 0) {
        *pcVar8 = ((*puVar7 & 2) != 0) + '\x01';
      }
      else {
        *pcVar8 = '\0';
      }
      puVar11 = puVar11 + 2;
      pcVar8 = pcVar8 + 1;
    }
  }
  return uVar6;
}

