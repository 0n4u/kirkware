/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc1890
 * RVA: 0x3C1890
 * Ghidra symbol: FUN_1e5dcfc1890
 * Signature: undefined FUN_1e5dcfc1890(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcfc1890(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  uint uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  int *local_d0;
  int local_c8 [4];
  ulonglong local_b8 [16];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  uVar10 = *(ulonglong *)(param_1 + 2);
  uVar11 = *param_1;
  uVar4 = *(undefined8 *)(param_1 + 6);
  uVar8 = (ulonglong)uVar11 * 0x40 + uVar10;
  uVar1 = *(undefined4 *)(((longlong)param_2 + 1) * 0xcc + *(longlong *)(param_1 + 10));
  uVar9 = uVar10;
  uVar6 = 0;
  if (uVar10 < uVar8) {
    do {
      uVar14 = uVar6 + 1;
      if ((*(byte *)(uVar9 + 0x1c) & 0x10) == 0) {
        uVar14 = uVar6;
      }
      uVar9 = uVar9 + 0x40;
      uVar6 = uVar14;
    } while (uVar9 < uVar8);
    if (uVar14 != 0) {
      if (uVar14 < 0x11) {
        puVar7 = local_b8;
      }
      else {
        local_d0 = local_c8;
        local_d8 = 0;
        puVar7 = (ulonglong *)FUN_1e5dcf7cd80(uVar4,8,0);
        if (local_c8[0] != 0) {
          return;
        }
      }
      uVar12 = 0;
      uVar9 = uVar10;
      do {
        if ((*(byte *)(uVar9 + 0x1c) & 0x10) != 0) {
          puVar5 = puVar7 + uVar12;
          while (puVar7 < puVar5) {
            if (*(int *)(puVar5[-1] + 0x30) <= *(int *)(uVar9 + 0x30)) break;
            *puVar5 = puVar5[-1];
            puVar5 = puVar5 + -1;
          }
          *puVar5 = uVar9;
          uVar12 = (ulonglong)((int)uVar12 + 1);
        }
        uVar9 = uVar9 + 0x40;
      } while (uVar9 < uVar8);
      piVar13 = (int *)(uVar10 + 0x30);
      lVar16 = ((ulonglong)uVar11 * 0x40 - 1 >> 6) + 1;
      do {
        if ((piVar13[-5] & 0x10U) == 0) {
          uVar11 = piVar13[-6];
          if ((uVar11 & 2) != 0) {
            if (((piVar13[-4] == 0) || (piVar13[-4] != piVar13[-3])) ||
               (((piVar13[-5] & 0x40U) == 0 && ((uVar11 & 4) == 0)))) goto LAB_1e5dcfc1aaf;
            piVar13[-6] = uVar11 & 0xfffffffd;
          }
          uVar8 = 0;
          uVar11 = (uint)uVar12;
          if (uVar11 == 0) {
LAB_1e5dcfc1a95:
            uVar8 = *puVar7;
            iVar15 = *piVar13 - *(int *)(uVar8 + 0x30);
LAB_1e5dcfc1a9d:
            iVar15 = FUN_1e5dcf77760(iVar15,uVar1);
            iVar15 = iVar15 + *(int *)(uVar8 + 0x38);
          }
          else {
            iVar15 = *piVar13;
            do {
              if (iVar15 < *(int *)(puVar7[uVar8] + 0x30)) break;
              uVar6 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar6;
            } while (uVar6 < uVar11);
            if ((int)uVar8 == 0) goto LAB_1e5dcfc1a95;
            uVar8 = puVar7[(int)uVar8 - 1];
            uVar10 = uVar12;
            do {
              uVar6 = (uint)uVar10;
              uVar14 = uVar6 - 1;
              uVar10 = (ulonglong)uVar14;
              if (*(int *)(puVar7[uVar10] + 0x30) < iVar15) break;
              uVar6 = 0;
            } while (uVar14 != 0);
            if (uVar6 == uVar11) {
              uVar8 = puVar7[uVar6 - 1];
              iVar15 = iVar15 - *(int *)(uVar8 + 0x30);
              goto LAB_1e5dcfc1a9d;
            }
            uVar10 = puVar7[uVar6];
            iVar2 = *(int *)(uVar8 + 0x30);
            if (iVar15 == iVar2) {
              iVar15 = *(int *)(uVar8 + 0x38);
            }
            else if (iVar15 == *(int *)(uVar10 + 0x30)) {
              iVar15 = *(int *)(uVar10 + 0x38);
            }
            else {
              iVar3 = *(int *)(uVar8 + 0x38);
              iVar15 = FUN_1e5dcf77650(iVar15 - iVar2,*(int *)(uVar10 + 0x38) - iVar3,
                                       *(int *)(uVar10 + 0x30) - iVar2);
              iVar15 = iVar15 + iVar3;
            }
          }
          piVar13[2] = iVar15;
          piVar13[-5] = piVar13[-5] | 0x20;
        }
LAB_1e5dcfc1aaf:
        piVar13 = piVar13 + 0x10;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
      if (puVar7 != local_b8) {
        FUN_1e5dcf7cd10(uVar4,puVar7);
      }
    }
  }
  return;
}

