/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd0210
 * RVA: 0x3D0210
 * Ghidra symbol: FUN_1e5dcfd0210
 * Signature: undefined FUN_1e5dcfd0210(void)
 */

undefined8
FUN_1e5dcfd0210(uint param_1,int *param_2,ushort param_3,ushort param_4,char param_5,
               longlong param_6,uint param_7,undefined4 *param_8)

{
  byte *pbVar1;
  ulonglong uVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  char cVar10;
  int iVar11;
  ulonglong uVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  byte bVar17;
  int local_40;
  int iVar12;
  
  cVar10 = '\0';
  uVar14 = 0;
  iVar8 = 0;
  uVar13 = 0;
  uVar2 = (ulonglong)((uint)param_4 + (uint)param_3 * 2 + 0xc);
  iVar6 = 0;
  iVar11 = 0;
  bVar15 = 0xff;
  iVar7 = 0;
  if (param_1 != 0) {
    do {
      bVar17 = (char)param_2[uVar13 * 3 + 2] != '\0';
      local_40 = (int)*(undefined8 *)(param_2 + uVar13 * 3);
      iVar6 = local_40 - iVar6;
      iVar12 = (int)((ulonglong)*(undefined8 *)(param_2 + uVar13 * 3) >> 0x20);
      iVar11 = iVar12 - iVar11;
      if (((int)uVar13 == 0) && (param_5 != '\0')) {
        bVar17 = bVar17 | 0x40;
      }
      if (iVar6 == 0) {
        bVar17 = bVar17 | 0x10;
      }
      else if (iVar6 + 0xffU < 0x1ff) {
        bVar3 = 2;
        if (0 < iVar6) {
          bVar3 = 0x12;
        }
        bVar17 = bVar17 | bVar3;
        uVar14 = uVar14 + 1;
      }
      else {
        uVar14 = uVar14 + 2;
      }
      if (iVar11 == 0) {
        bVar17 = bVar17 | 0x20;
        iVar8 = iVar7;
      }
      else if (iVar11 + 0xffU < 0x1ff) {
        bVar3 = 4;
        if (0 < iVar11) {
          bVar3 = 0x24;
        }
        bVar17 = bVar17 | bVar3;
        iVar8 = iVar7 + 1;
      }
      else {
        iVar8 = iVar7 + 2;
      }
      uVar16 = (uint)uVar2;
      if (bVar17 == bVar15) {
        if (cVar10 == -1) {
LAB_1e5dcfd0339:
          if (param_7 <= uVar16) {
            return 8;
          }
          *(char *)(uVar2 + param_6) = cVar10;
          uVar2 = (ulonglong)(uVar16 + 1);
          goto LAB_1e5dcfd0348;
        }
        pbVar1 = (byte *)((ulonglong)(uVar16 - 1) + param_6);
        *pbVar1 = *pbVar1 | 8;
        cVar10 = cVar10 + '\x01';
      }
      else {
        if (cVar10 != '\0') goto LAB_1e5dcfd0339;
LAB_1e5dcfd0348:
        if (param_7 <= (uint)uVar2) {
          return 8;
        }
        *(byte *)(uVar2 + param_6) = bVar17;
        uVar2 = (ulonglong)((uint)uVar2 + 1);
        cVar10 = '\0';
      }
      uVar16 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar16;
      iVar6 = local_40;
      iVar11 = iVar12;
      bVar15 = bVar17;
      iVar7 = iVar8;
    } while (uVar16 < param_1);
    if (cVar10 != '\0') {
      if (param_7 <= (uint)uVar2) {
        return 8;
      }
      *(char *)(uVar2 + param_6) = cVar10;
      uVar2 = (ulonglong)((uint)uVar2 + 1);
    }
  }
  if (uVar14 <= iVar8 + uVar14) {
    uVar16 = (uint)uVar2;
    uVar5 = iVar8 + uVar14 + uVar16;
    if ((uVar16 <= uVar5) && (uVar5 <= param_7)) {
      uVar13 = (ulonglong)(uVar14 + uVar16);
      if (param_1 != 0) {
        uVar9 = (ulonglong)param_1;
        iVar6 = 0;
        iVar11 = 0;
        do {
          iVar7 = param_2[1];
          iVar8 = *param_2;
          iVar11 = iVar7 - iVar11;
          iVar6 = iVar8 - iVar6;
          if (iVar6 != 0) {
            if (iVar6 + 0xffU < 0x1ff) {
              uVar4 = (char)-iVar6;
              if (-iVar6 < 0) {
                uVar4 = (char)iVar6;
              }
              *(undefined1 *)(uVar2 + param_6) = uVar4;
              uVar2 = (ulonglong)((int)uVar2 + 1);
            }
            else {
              *(char *)(uVar2 + param_6) = (char)((uint)iVar6 >> 8);
              *(char *)(uVar2 + 1 + param_6) = (char)iVar6;
              uVar2 = (ulonglong)((int)uVar2 + 2);
            }
          }
          if (iVar11 != 0) {
            if (iVar11 + 0xffU < 0x1ff) {
              uVar4 = (char)-iVar11;
              if (-iVar11 < 0) {
                uVar4 = (char)iVar11;
              }
              *(undefined1 *)(uVar13 + param_6) = uVar4;
              uVar13 = (ulonglong)((int)uVar13 + 1);
            }
            else {
              *(char *)(uVar13 + param_6) = (char)((uint)iVar11 >> 8);
              *(char *)(uVar13 + 1 + param_6) = (char)iVar11;
              uVar13 = (ulonglong)((int)uVar13 + 2);
            }
          }
          param_2 = param_2 + 3;
          uVar9 = uVar9 - 1;
          iVar6 = iVar8;
          iVar11 = iVar7;
        } while (uVar9 != 0);
      }
      *param_8 = (int)uVar13;
      return 0;
    }
  }
  return 8;
}

