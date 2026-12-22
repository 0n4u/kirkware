/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd049f40
 * RVA: 0x449F40
 * Ghidra symbol: FUN_1e5dd049f40
 * Signature: undefined FUN_1e5dd049f40(void)
 */

void FUN_1e5dd049f40(uint *param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined1 uVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  char *pcVar13;
  byte bVar14;
  ulonglong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  bool bVar21;
  ulonglong local_res8;
  
  uVar9 = *param_1;
  uVar15 = (ulonglong)uVar9;
  if ((char)param_1[4] == '\0') {
    if (param_3 == 0) {
      uVar19 = 0;
    }
    else {
      uVar19 = (uint)*(ushort *)(param_3 + 8);
    }
    bVar14 = *(byte *)((longlong)param_1 + 0x11);
    if (bVar14 < 8) {
      if (bVar14 == 1) {
        uVar19 = (uVar19 & 1) * 0xff;
        iVar18 = 7 - (uVar9 - 1 & 7);
        uVar20 = uVar15;
        pbVar16 = (byte *)((ulonglong)(uVar9 - 1 >> 3) + param_2);
        pcVar13 = (char *)(param_2 + -1 + uVar15);
        if (uVar9 != 0) {
          do {
            iVar1 = iVar18 + 1;
            *pcVar13 = -((*pbVar16 >> ((byte)iVar18 & 0x1f) & 1) != 0);
            pbVar17 = pbVar16 + -1;
            if (iVar18 != 7) {
              pbVar17 = pbVar16;
            }
            bVar21 = iVar18 != 7;
            iVar18 = 0;
            if (bVar21) {
              iVar18 = iVar1;
            }
            uVar20 = uVar20 - 1;
            pbVar16 = pbVar17;
            pcVar13 = pcVar13 + -1;
          } while (uVar20 != 0);
        }
      }
      else if (bVar14 == 2) {
        uVar19 = (uVar19 & 3) * 0x55;
        pbVar17 = (byte *)((ulonglong)(uVar9 - 1 >> 2) + param_2);
        iVar18 = (uVar9 - 1 & 3) * -2 + 6;
        pbVar16 = (byte *)(param_2 + -1 + uVar15);
        uVar20 = uVar15;
        if (uVar9 != 0) {
          do {
            iVar1 = iVar18 + 2;
            bVar14 = *pbVar17 >> ((byte)iVar18 & 0x1f) & 3;
            *pbVar16 = ((bVar14 << 2 | bVar14) << 2 | bVar14) << 2 | bVar14;
            pbVar11 = pbVar17 + -1;
            if (iVar18 != 6) {
              pbVar11 = pbVar17;
            }
            bVar21 = iVar18 != 6;
            iVar18 = 0;
            if (bVar21) {
              iVar18 = iVar1;
            }
            uVar20 = uVar20 - 1;
            pbVar16 = pbVar16 + -1;
            pbVar17 = pbVar11;
          } while (uVar20 != 0);
        }
      }
      else if (bVar14 == 4) {
        uVar19 = (uVar19 & 0xf) * 0x11;
        iVar18 = (uVar9 - 1 & 1) * -4 + 4;
        pbVar17 = (byte *)((ulonglong)(uVar9 - 1 >> 1) + param_2);
        pbVar16 = (byte *)(param_2 + -1 + uVar15);
        uVar20 = uVar15;
        if (uVar9 != 0) {
          do {
            bVar14 = *pbVar17 >> ((byte)iVar18 & 0x1f);
            *pbVar16 = bVar14 & 0xf ^ bVar14 << 4;
            pbVar11 = pbVar17 + -1;
            if (iVar18 != 4) {
              pbVar11 = pbVar17;
            }
            bVar21 = iVar18 != 4;
            iVar18 = 0;
            if (bVar21) {
              iVar18 = 4;
            }
            uVar20 = uVar20 - 1;
            pbVar16 = pbVar16 + -1;
            pbVar17 = pbVar11;
          } while (uVar20 != 0);
        }
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 8;
      *(ulonglong *)(param_1 + 2) = uVar15;
      bVar14 = 8;
      *(undefined1 *)((longlong)param_1 + 0x13) = 8;
    }
    if (param_3 != 0) {
      if (bVar14 == 8) {
        pbVar16 = (byte *)(param_2 + -1 + uVar15);
        puVar12 = (undefined1 *)(param_2 + -1 + uVar15 * 2);
        uVar20 = uVar15;
        if (uVar9 != 0) {
          do {
            if ((uint)*pbVar16 == (uVar19 & 0xff)) {
              uVar10 = 0;
            }
            else {
              uVar10 = 0xff;
            }
            *puVar12 = uVar10;
            bVar14 = *pbVar16;
            pbVar16 = pbVar16 + -1;
            puVar12[-1] = bVar14;
            uVar20 = uVar20 - 1;
            puVar12 = puVar12 + -2;
          } while (uVar20 != 0);
        }
      }
      else if (bVar14 == 0x10) {
        pbVar16 = (byte *)(param_2 + -1 + *(longlong *)(param_1 + 2));
        puVar12 = (undefined1 *)(param_2 + -1 + *(longlong *)(param_1 + 2) * 2);
        uVar20 = uVar15;
        if (uVar9 != 0) {
          do {
            if (((uint)pbVar16[-1] == uVar19 >> 8) && ((uint)*pbVar16 == (uVar19 & 0xff))) {
              uVar10 = 0;
            }
            else {
              uVar10 = 0xff;
            }
            *puVar12 = uVar10;
            puVar12[-1] = uVar10;
            puVar12[-2] = *pbVar16;
            pbVar17 = pbVar16 + -1;
            pbVar16 = pbVar16 + -2;
            puVar12[-3] = *pbVar17;
            puVar12 = puVar12 + -4;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
      }
      bVar14 = *(byte *)((longlong)param_1 + 0x11) * '\x02';
      *(undefined1 *)(param_1 + 4) = 4;
      *(undefined1 *)((longlong)param_1 + 0x12) = 2;
      *(byte *)((longlong)param_1 + 0x13) = bVar14;
      if (bVar14 < 8) {
        *(ulonglong *)(param_1 + 2) = bVar14 * uVar15 + 7 >> 3;
        return;
      }
      *(ulonglong *)(param_1 + 2) = ((*(byte *)((longlong)param_1 + 0x11) & 0x7f) >> 2) * uVar15;
      return;
    }
  }
  else if (((char)param_1[4] == '\x02') && (param_3 != 0)) {
    if (*(char *)((longlong)param_1 + 0x11) == '\b') {
      cVar3 = *(char *)(param_3 + 2);
      cVar4 = *(char *)(param_3 + 4);
      pcVar13 = (char *)(*(longlong *)(param_1 + 2) + -1 + param_2);
      cVar5 = *(char *)(param_3 + 6);
      puVar12 = (undefined1 *)(param_2 + -1 + uVar15 * 4);
      uVar20 = uVar15;
      if (uVar9 != 0) {
        do {
          if (((pcVar13[-2] == cVar3) && (pcVar13[-1] == cVar4)) && (*pcVar13 == cVar5)) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0xff;
          }
          *puVar12 = uVar10;
          puVar12[-1] = *pcVar13;
          puVar12[-2] = pcVar13[-1];
          pcVar2 = pcVar13 + -2;
          pcVar13 = pcVar13 + -3;
          puVar12[-3] = *pcVar2;
          puVar12 = puVar12 + -4;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
    }
    else if (*(char *)((longlong)param_1 + 0x11) == '\x10') {
      uVar6 = *(undefined2 *)(param_3 + 2);
      uVar7 = *(undefined2 *)(param_3 + 4);
      pcVar13 = (char *)(*(longlong *)(param_1 + 2) + -1 + param_2);
      puVar12 = (undefined1 *)(param_2 + -1 + uVar15 * 8);
      uVar8 = *(undefined2 *)(param_3 + 6);
      local_res8 = uVar15;
      if (uVar9 != 0) {
        do {
          if (((((pcVar13[-5] == (char)((ushort)uVar6 >> 8)) && (pcVar13[-4] == (char)uVar6)) &&
               (pcVar13[-3] == (char)((ushort)uVar7 >> 8))) &&
              ((pcVar13[-2] == (char)uVar7 && (pcVar13[-1] == (char)((ushort)uVar8 >> 8))))) &&
             (*pcVar13 == (char)uVar8)) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0xff;
          }
          *puVar12 = uVar10;
          puVar12[-1] = uVar10;
          puVar12[-2] = *pcVar13;
          puVar12[-3] = pcVar13[-1];
          puVar12[-4] = pcVar13[-2];
          puVar12[-5] = pcVar13[-3];
          puVar12[-6] = pcVar13[-4];
          pcVar2 = pcVar13 + -5;
          pcVar13 = pcVar13 + -6;
          puVar12[-7] = *pcVar2;
          puVar12 = puVar12 + -8;
          local_res8 = local_res8 - 1;
        } while (local_res8 != 0);
      }
    }
    bVar14 = *(byte *)((longlong)param_1 + 0x11) << 2;
    *(undefined1 *)(param_1 + 4) = 6;
    *(undefined1 *)((longlong)param_1 + 0x12) = 4;
    *(byte *)((longlong)param_1 + 0x13) = bVar14;
    if (7 < bVar14) {
      *(ulonglong *)(param_1 + 2) = ((*(byte *)((longlong)param_1 + 0x11) & 0x3f) >> 1) * uVar15;
      return;
    }
    *(ulonglong *)(param_1 + 2) = bVar14 * uVar15 + 7 >> 3;
  }
  return;
}

