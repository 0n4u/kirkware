/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa7d80
 * RVA: 0x3A7D80
 * Ghidra symbol: FUN_1e5dcfa7d80
 * Signature: undefined FUN_1e5dcfa7d80(void)
 */

undefined8
FUN_1e5dcfa7d80(ulonglong *param_1,byte *param_2,uint param_3,uint *param_4,uint *param_5,
               uint *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  pbVar2 = (byte *)*param_1;
  pbVar10 = pbVar2 + 1;
  if (param_2 < pbVar10) {
LAB_1e5dcfa7fdc:
    uVar3 = 8;
  }
  else {
    bVar1 = *pbVar2;
    uVar6 = 0;
    uVar5 = 0;
    uVar7 = 0;
    bVar4 = bVar1 & 3;
    if ((bVar1 & 3) == 0) {
      pbVar9 = pbVar2 + 2;
      if (param_2 < pbVar9) goto LAB_1e5dcfa7fdc;
      uVar6 = (int)(char)*pbVar10 >> 4;
      uVar5 = (int)(char)(*pbVar10 << 4) >> 4;
    }
    else if (bVar4 == 1) {
      if (param_2 < pbVar2 + 3) goto LAB_1e5dcfa7fdc;
      uVar6 = (uint)(char)*pbVar10;
      uVar5 = (uint)(char)pbVar2[2];
      pbVar9 = pbVar2 + 3;
    }
    else if (bVar4 == 2) {
      pbVar9 = pbVar2 + 5;
      if (param_2 < pbVar9) goto LAB_1e5dcfa7fdc;
      uVar6 = (int)(short)((ushort)*pbVar10 << 8) | (uint)pbVar2[2];
      uVar5 = (int)(short)((ushort)pbVar2[3] << 8) | (uint)pbVar2[4];
    }
    else {
      pbVar9 = pbVar10;
      if (bVar4 == 3) {
        pbVar9 = pbVar2 + 7;
        if (param_2 < pbVar9) goto LAB_1e5dcfa7fdc;
        uVar6 = (int)((uint)CONCAT21(CONCAT11(*pbVar10,pbVar2[2]),pbVar2[3]) << 8) >> 8;
        uVar5 = (int)((uint)CONCAT21(CONCAT11(pbVar2[4],pbVar2[5]),pbVar2[6]) << 8) >> 8;
      }
    }
    bVar4 = bVar1 >> 2 & 3;
    pbVar10 = pbVar9;
    uVar8 = 0;
    if ((bVar1 >> 2 & 3) != 0) {
      if (bVar4 == 1) {
        pbVar10 = pbVar9 + 1;
        if (param_2 < pbVar10) goto LAB_1e5dcfa7fdc;
        uVar8 = (uint)(*pbVar9 >> 4);
        uVar7 = *pbVar9 & 0xf;
      }
      else if (bVar4 == 2) {
        if (param_2 < pbVar9 + 2) goto LAB_1e5dcfa7fdc;
        uVar8 = (uint)*pbVar9;
        uVar7 = (uint)pbVar9[1];
        pbVar10 = pbVar9 + 2;
      }
      else {
        uVar8 = 0;
        if (bVar4 == 3) {
          pbVar10 = pbVar9 + 4;
          if (param_2 < pbVar10) goto LAB_1e5dcfa7fdc;
          uVar8 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
          uVar7 = (uint)CONCAT11(pbVar9[2],pbVar9[3]);
        }
      }
    }
    bVar4 = bVar1 >> 4 & 3;
    if ((bVar1 >> 4 & 3) != 0) {
      if (bVar4 == 1) {
        if (param_2 < pbVar10 + 1) goto LAB_1e5dcfa7fdc;
        param_3 = (int)(char)*pbVar10 << 8;
        pbVar10 = pbVar10 + 1;
      }
      else if (bVar4 == 2) {
        if (param_2 < pbVar10 + 2) goto LAB_1e5dcfa7fdc;
        param_3 = (int)(short)((ushort)*pbVar10 << 8) | (uint)pbVar10[1];
        pbVar10 = pbVar10 + 2;
      }
      else {
        param_3 = 0;
        if (bVar4 == 3) {
          if (param_2 < pbVar10 + 3) goto LAB_1e5dcfa7fdc;
          param_3 = (int)((uint)CONCAT21(CONCAT11(*pbVar10,pbVar10[1]),pbVar10[2]) << 8) >> 8;
          pbVar10 = pbVar10 + 3;
        }
      }
    }
    *param_4 = uVar6;
    uVar3 = 0;
    *param_5 = uVar5;
    *param_6 = uVar8;
    *param_7 = uVar7;
    *param_8 = param_3;
    *param_9 = (uint)(bVar1 >> 6);
    *param_1 = (ulonglong)pbVar10;
  }
  return uVar3;
}

