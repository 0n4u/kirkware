/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd2840
 * RVA: 0x3D2840
 * Ghidra symbol: FUN_1e5dcfd2840
 * Signature: undefined FUN_1e5dcfd2840(void)
 */

undefined8 FUN_1e5dcfd2840(longlong param_1,byte *param_2,byte *param_3,uint param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  sbyte sVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  
  puVar4 = *(uint **)(param_1 + 0x10);
  uVar3 = puVar4[2];
  if (*(longlong *)(puVar4 + 4) == 0) {
    return 0;
  }
  uVar9 = (uint)(*(ushort **)(param_1 + 0x18))[1];
  uVar2 = **(ushort **)(param_1 + 0x18);
  uVar12 = (uint)uVar2;
  uVar8 = *(byte *)(param_1 + 0x22) * uVar9;
  if ((((-1 < (int)param_4) && (uVar9 + param_4 <= puVar4[1])) && (-1 < param_5)) &&
     ((uVar12 + param_5 <= *puVar4 && (param_2 + (int)((uVar8 + 7 >> 3) * uVar12) <= param_3)))) {
    pbVar7 = (byte *)(*(longlong *)(puVar4 + 4) + (longlong)(int)(uVar3 * param_5 + (param_4 >> 3)))
    ;
    param_4 = param_4 & 7;
    if (param_4 == 0) {
      if (uVar2 != 0) {
        do {
          pbVar6 = pbVar7;
          uVar9 = uVar8;
          if (7 < uVar8) {
            uVar11 = (ulonglong)(uVar8 >> 3);
            uVar9 = uVar8 + (uVar8 >> 3) * -8;
            do {
              bVar1 = *param_2;
              param_2 = param_2 + 1;
              *pbVar6 = *pbVar6 | bVar1;
              pbVar6 = pbVar6 + 1;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          if (0 < (int)uVar9) {
            *pbVar6 = *pbVar6 | (byte)(0xff00 >> ((byte)uVar9 & 0x1f)) & *param_2;
            param_2 = param_2 + 1;
          }
          uVar12 = uVar12 - 1;
          pbVar7 = pbVar7 + (int)uVar3;
        } while (0 < (int)uVar12);
        return 0;
      }
    }
    else if (uVar2 != 0) {
      do {
        uVar10 = 0;
        sVar5 = (sbyte)param_4;
        pbVar6 = pbVar7;
        uVar9 = uVar8;
        if (7 < uVar8) {
          uVar11 = (ulonglong)(uVar8 >> 3);
          uVar9 = uVar8 + (uVar8 >> 3) * -8;
          do {
            bVar1 = *param_2;
            param_2 = param_2 + 1;
            *pbVar6 = *pbVar6 | (byte)((bVar1 | uVar10) >> sVar5);
            pbVar6 = pbVar6 + 1;
            uVar10 = (bVar1 | uVar10) << 8;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        if (0 < (int)uVar9) {
          uVar10 = uVar10 | 0xff00U >> ((byte)uVar9 & 0x1f) & (uint)*param_2;
          param_2 = param_2 + 1;
        }
        *pbVar6 = *pbVar6 | (byte)(uVar10 >> sVar5);
        if (8 < (int)(uVar9 + param_4)) {
          pbVar6[1] = pbVar6[1] | (byte)((uVar10 << 8) >> sVar5);
        }
        uVar12 = uVar12 - 1;
        pbVar7 = pbVar7 + (int)uVar3;
      } while (0 < (int)uVar12);
    }
    return 0;
  }
  return 3;
}

