/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc15610
 * RVA: 0x15610
 * Ghidra symbol: FUN_1e5dcc15610
 * Signature: undefined FUN_1e5dcc15610(void)
 */

ulonglong FUN_1e5dcc15610(longlong *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  byte bVar4;
  uint *puVar5;
  byte *pbVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  
  uVar16 = *(uint *)(param_1 + 2);
  uVar8 = *(uint *)((longlong)param_1 + 0xc);
  uVar3 = (ulonglong)(uVar16 + param_3);
  if ((int)(uVar16 + param_3) <= (int)uVar8) {
    for (; (uVar9 = (ulonglong)param_3, ((ulonglong)param_2 & 3) != 0 && (7 < (int)param_3));
        param_3 = param_3 - 8) {
      uVar12 = *param_2;
      uVar1 = uVar8 - uVar16;
      if (uVar1 < 8) {
        *(uint *)(param_1 + 2) = uVar8;
        uVar16 = uVar8;
      }
      else {
        *(uint *)(param_1 + 2) = uVar16 + 8;
        bVar4 = (byte)uVar16 & 0x1f;
        uVar8 = *(uint *)(*param_1 + ((longlong)(int)uVar16 >> 5) * 4);
        puVar14 = (uint *)(*param_1 + ((longlong)(int)uVar16 >> 5) * 4);
        uVar12 = (uint)(byte)uVar12 << bVar4 | (uint)(byte)((byte)uVar12 >> 0x20 - bVar4);
        uVar1 = 0x7f >> (0x1f - bVar4 & 0x1f);
        uVar16 = uVar1 & 1;
        puVar14[uVar16] = puVar14[uVar16] ^ (uVar12 ^ puVar14[uVar16]) & uVar1;
        uVar1 = 0xff << bVar4;
        *puVar14 = (uVar8 ^ uVar12) & uVar1 ^ uVar8;
        uVar16 = *(uint *)(param_1 + 2);
        uVar8 = *(uint *)((longlong)param_1 + 0xc);
      }
      uVar3 = (ulonglong)uVar1;
      param_2 = (uint *)((longlong)param_2 + 1);
    }
    if (0x1f < (int)param_3) {
      if ((uVar16 & 7) == 0) {
        uVar8 = (int)param_3 >> 3;
        iVar10 = 0;
        iVar15 = 0;
        puVar14 = (uint *)(((longlong)(int)uVar16 >> 3) + *param_1);
        if ((((uint)puVar14 | uVar8 | (uint)param_2) & 3) == 0) {
          uVar16 = (int)param_3 >> 5;
          iVar11 = iVar10;
          if (((0 < (int)uVar16) && (iVar11 = iVar15, 3 < uVar16)) &&
             ((param_2 + (int)(uVar16 - 1) < puVar14 || (puVar14 + (int)(uVar16 - 1) < param_2)))) {
            FUN_1e5dd16b4d0(puVar14,param_2,(longlong)(int)uVar16 * 4);
            do {
              iVar10 = iVar10 + 1;
              iVar11 = iVar10;
            } while (iVar10 < (int)uVar16);
          }
          uVar3 = (ulonglong)iVar11;
          if ((longlong)uVar3 < (longlong)(int)uVar16) {
            puVar5 = puVar14 + uVar3;
            lVar7 = (longlong)(int)uVar16 - uVar3;
            do {
              uVar16 = *(uint *)(((longlong)param_2 - (longlong)puVar14) + (longlong)puVar5);
              uVar3 = (ulonglong)uVar16;
              *puVar5 = uVar16;
              puVar5 = puVar5 + 1;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
        }
        else {
          iVar11 = iVar10;
          if (((0 < (int)uVar8) && (iVar11 = iVar15, 0xf < uVar8)) &&
             (((uint *)((longlong)(int)(uVar8 - 1) + (longlong)param_2) < puVar14 ||
              ((uint *)((longlong)(int)(uVar8 - 1) + (longlong)puVar14) < param_2)))) {
            FUN_1e5dd16b4d0(puVar14,param_2,(longlong)(int)uVar8);
            iVar11 = iVar10;
            do {
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar8);
          }
          uVar3 = (ulonglong)iVar11;
          if ((longlong)uVar3 < (longlong)(int)uVar8) {
            pbVar6 = (byte *)(uVar3 + (longlong)puVar14);
            lVar7 = (longlong)(int)uVar8 - uVar3;
            do {
              uVar3 = 0;
              *pbVar6 = pbVar6[(longlong)param_2 - (longlong)puVar14];
              pbVar6 = pbVar6 + 1;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
        }
        uVar9 = (ulonglong)(param_3 + uVar8 * -8);
        param_2 = (uint *)((longlong)param_2 + (longlong)(int)uVar8);
        *(uint *)(param_1 + 2) = (int)param_1[2] + uVar8 * 8;
        uVar16 = *(uint *)(param_1 + 2);
      }
      if (0x1f < (int)uVar9) {
        uVar1 = uVar16 & 0x1f;
        uVar13 = uVar9 >> 5;
        uVar8 = *(uint *)(&DAT_1e5dd3e90b0 + (ulonglong)uVar1 * 0x84);
        uVar12 = (&DAT_1e5dd3e9030)[uVar1];
        uVar9 = (ulonglong)(uint)((int)uVar9 + (int)uVar13 * -0x20);
        puVar14 = (uint *)(*param_1 + ((longlong)(int)uVar16 >> 5) * 4);
        do {
          uVar16 = *param_2;
          puVar5 = puVar14 + 1;
          uVar2 = *puVar14 & uVar8;
          param_2 = param_2 + 1;
          *puVar14 = uVar16 << (sbyte)uVar1 | uVar2;
          if (0x20 - uVar1 < 0x20) {
            uVar2 = *puVar5 & uVar12 | uVar16 >> ((byte)(0x20 - uVar1) & 0x1f);
            *puVar5 = uVar2;
          }
          uVar3 = (ulonglong)uVar2;
          uVar16 = (int)param_1[2] + 0x20;
          *(uint *)(param_1 + 2) = uVar16;
          uVar13 = uVar13 - 1;
          puVar14 = puVar5;
        } while (uVar13 != 0);
      }
    }
    iVar15 = (int)uVar9;
    if (7 < iVar15) {
      uVar9 = uVar9 >> 3;
      iVar15 = iVar15 + (int)uVar9 * -8;
      do {
        uVar8 = *(uint *)((longlong)param_1 + 0xc);
        uVar12 = *param_2;
        uVar1 = uVar8 - uVar16;
        if (uVar1 < 8) {
          *(uint *)(param_1 + 2) = uVar8;
        }
        else {
          *(uint *)(param_1 + 2) = uVar16 + 8;
          bVar4 = (byte)uVar16 & 0x1f;
          uVar8 = *(uint *)(*param_1 + ((longlong)(int)uVar16 >> 5) * 4);
          puVar14 = (uint *)(*param_1 + ((longlong)(int)uVar16 >> 5) * 4);
          uVar2 = (uint)(byte)uVar12 << bVar4 | (uint)(byte)((byte)uVar12 >> 0x20 - bVar4);
          uVar12 = 0x7f >> (0x1f - bVar4 & 0x1f);
          uVar16 = uVar12 & 1;
          puVar14[uVar16] = puVar14[uVar16] ^ (uVar2 ^ puVar14[uVar16]) & uVar12;
          uVar1 = 0xff << bVar4;
          *puVar14 = (uVar8 ^ uVar2) & uVar1 ^ uVar8;
          uVar8 = *(uint *)(param_1 + 2);
        }
        uVar3 = (ulonglong)uVar1;
        param_2 = (uint *)((longlong)param_2 + 1);
        uVar9 = uVar9 - 1;
        uVar16 = uVar8;
      } while (uVar9 != 0);
    }
    if (iVar15 != 0) {
      uVar3 = FUN_1e5dcc154c0(param_1,(byte)*param_2,iVar15);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

