/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf98700
 * RVA: 0x398700
 * Ghidra symbol: FUN_1e5dcf98700
 * Signature: undefined FUN_1e5dcf98700(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf98700(longlong param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined1 auStack_b8 [32];
  int local_98 [4];
  undefined4 local_88 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  uVar16 = 4;
  if (param_2 < 5) {
    uVar16 = param_2;
  }
  if (uVar16 != 0) {
    uVar18 = (ulonglong)uVar16;
    piVar15 = local_98;
    do {
      iVar7 = FUN_1e5dcf79a50();
      *piVar15 = iVar7 >> 0x10;
      piVar15 = piVar15 + 1;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  lVar3 = *(longlong *)(param_1 + 0x2e0);
  if (lVar3 == 0) {
    uVar10 = 6;
  }
  else {
    uVar14 = *(uint *)(lVar3 + 4);
    uVar5 = uVar14;
    if (uVar16 <= uVar14) {
      uVar5 = uVar16;
    }
    uVar18 = 0;
    uVar16 = 0;
    if (uVar14 != 0) {
      do {
        lVar17 = -1;
        iVar7 = -1;
        piVar15 = *(int **)(lVar3 + 8 + (uVar18 + 7) * 0x18);
        pbVar1 = (byte *)(lVar3 + (uVar18 + 7) * 0x18);
        puVar4 = *(undefined4 **)(pbVar1 + 0x10);
        if ((uint)uVar18 < uVar5) {
          iVar8 = local_98[uVar18];
        }
        else {
          iVar8 = (piVar15[(ulonglong)*pbVar1 - 1] - *piVar15) / 2;
        }
        bVar2 = *pbVar1;
        iVar12 = 0;
        lVar6 = 0;
        if (bVar2 == 0) {
LAB_1e5dcf9885a:
          uVar9 = *puVar4;
        }
        else {
          do {
            lVar11 = lVar6;
            if (iVar8 == piVar15[lVar11]) {
              uVar9 = puVar4[lVar11];
              goto LAB_1e5dcf9885c;
            }
            if (iVar8 < piVar15[lVar11]) {
              if (iVar7 < 0) goto LAB_1e5dcf9885a;
              if (lVar11 < 0) {
                uVar9 = puVar4[(ulonglong)bVar2 - 1];
              }
              else {
                uVar9 = FUN_1e5dcf77650(iVar8 - piVar15[lVar17],puVar4[lVar11] - puVar4[lVar17],
                                        piVar15[lVar11] - piVar15[lVar17]);
              }
              goto LAB_1e5dcf9885c;
            }
            iVar13 = iVar12 + 1;
            lVar6 = lVar11 + 1;
            lVar17 = lVar11;
            iVar7 = iVar12;
            iVar12 = iVar13;
          } while (iVar13 < (int)(uint)bVar2);
          uVar9 = puVar4[(ulonglong)bVar2 - 1];
        }
LAB_1e5dcf9885c:
        uVar16 = *(uint *)(lVar3 + 4);
        uVar14 = (uint)uVar18 + 1;
        local_88[uVar18] = uVar9;
        uVar18 = (ulonglong)uVar14;
      } while (uVar14 < uVar16);
    }
    uVar10 = FUN_1e5dcf9cbc0(param_1,uVar16,local_88);
  }
  return uVar10;
}

