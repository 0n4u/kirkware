/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd0480
 * RVA: 0x3D0480
 * Ghidra symbol: FUN_1e5dcfd0480
 * Signature: undefined FUN_1e5dcfd0480(void)
 */

undefined8
FUN_1e5dcfd0480(byte *param_1,longlong param_2,uint param_3,uint param_4,longlong param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint local_58;
  
  iVar9 = 0;
  iVar13 = 0;
  uVar14 = 0;
  if (param_3 < param_4) {
LAB_1e5dcfd06c5:
    uVar4 = 8;
  }
  else {
    local_58 = 0;
    if (param_4 != 0) {
      pbVar16 = (byte *)(param_5 + 8);
      uVar6 = uVar14;
      do {
        bVar1 = *param_1;
        bVar2 = bVar1 & 0x7f;
        if (bVar2 < 0x54) {
          iVar5 = 1;
        }
        else if (bVar2 < 0x78) {
          iVar5 = 2;
        }
        else {
          iVar5 = 4 - (uint)(bVar2 < 0x7c);
        }
        uVar14 = iVar5 + uVar6;
        if ((param_3 < uVar14) || (uVar14 < uVar6)) goto LAB_1e5dcfd06c5;
        bVar7 = bVar1 & 1;
        pbVar10 = (byte *)((ulonglong)uVar6 + param_2);
        if (bVar2 < 10) {
          uVar12 = 0;
          uVar6 = (uint)*pbVar10 + (bVar2 & 0xe) * 0x80;
          uVar3 = -uVar6;
          bVar8 = bVar7;
LAB_1e5dcfd06af:
          if (bVar8 == 0) {
            uVar6 = uVar3;
          }
        }
        else if (bVar2 < 0x14) {
          uVar12 = ((uint)bVar2 * 0x80 + 0x37f & 0x700) + (uint)*pbVar10;
          if (bVar7 == 0) {
            uVar12 = -uVar12;
          }
          uVar6 = 0;
        }
        else {
          bVar8 = bVar1 & 2;
          if (0x53 < bVar2) {
            pbVar15 = (byte *)((ulonglong)(uVar6 + 1) + param_2);
            if (bVar2 < 0x78) {
              uVar6 = (uint)*pbVar10 + ((int)(bVar2 - 0x54) / 0xc) * 0x100;
              uVar12 = uVar6 + 1;
              if (bVar7 == 0) {
                uVar12 = ~uVar6;
              }
              uVar6 = (uint)*pbVar15 + ((int)(bVar2 - 0x54) % 0xc & 0xfffffffcU) * 0x40;
              uVar3 = ~uVar6;
              uVar6 = uVar6 + 1;
            }
            else {
              pbVar11 = (byte *)((ulonglong)(uVar6 + 2) + param_2);
              if (bVar2 < 0x7c) {
                uVar12 = (uint)(*pbVar15 >> 4) + (uint)*pbVar10 * 0x10;
                if (bVar7 == 0) {
                  uVar12 = -uVar12;
                }
                uVar3 = (uint)*pbVar11;
                uVar6 = (*pbVar15 & 0xf) << 8;
              }
              else {
                uVar12 = (uint)*pbVar10 * 0x100 + (uint)*pbVar15;
                if (bVar7 == 0) {
                  uVar12 = -uVar12;
                }
                uVar6 = (uint)*(byte *)((ulonglong)(uVar6 + 3) + param_2);
                uVar3 = (uint)*pbVar11 << 8;
              }
              uVar6 = uVar6 + uVar3;
              uVar3 = -uVar6;
            }
            goto LAB_1e5dcfd06af;
          }
          uVar6 = (uint)(*pbVar10 >> 4) + (bVar2 - 0x14 & 0x30);
          uVar12 = uVar6 + 1;
          if (bVar7 == 0) {
            uVar12 = ~uVar6;
          }
          uVar3 = (*pbVar10 & 0xf) + (bVar2 - 0x14 & 0xc) * 4;
          uVar6 = uVar3 + 1;
          if (bVar8 == 0) {
            uVar6 = ~uVar3;
          }
        }
        if (iVar9 < 1) {
          if ((iVar9 < 0) && ((int)uVar12 < -0x80000000 - iVar9)) goto LAB_1e5dcfd06c5;
        }
        else if (0x7fffffff - iVar9 < (int)uVar12) goto LAB_1e5dcfd06c5;
        iVar9 = iVar9 + uVar12;
        if (iVar13 < 1) {
          if ((iVar13 < 0) && ((int)uVar6 < -0x80000000 - iVar13)) goto LAB_1e5dcfd06c5;
        }
        else if (0x7fffffff - iVar13 < (int)uVar6) goto LAB_1e5dcfd06c5;
        iVar13 = iVar13 + uVar6;
        local_58 = local_58 + 1;
        param_1 = param_1 + 1;
        *(int *)(pbVar16 + -4) = iVar13;
        *(int *)(pbVar16 + -8) = iVar9;
        *pbVar16 = (byte)~bVar1 >> 7;
        pbVar16 = pbVar16 + 0xc;
        uVar6 = uVar14;
      } while (local_58 < param_4);
    }
    *param_6 = uVar14;
    uVar4 = 0;
  }
  return uVar4;
}

