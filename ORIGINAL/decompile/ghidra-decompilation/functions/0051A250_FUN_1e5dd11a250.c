/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a250
 * RVA: 0x51A250
 * Ghidra symbol: FUN_1e5dd11a250
 * Signature: undefined FUN_1e5dd11a250(void)
 */

int FUN_1e5dd11a250(byte *param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4,
                   ulonglong *param_5)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  uVar12 = param_2 - 0xb;
  uVar7 = 0;
  uVar8 = param_4;
  if (uVar12 < param_4) {
    uVar8 = uVar12;
  }
  uVar5 = DAT_1e5dd3e8ab8 ^ param_1[1] ^ 2;
  uVar4 = 2;
  uVar10 = DAT_1e5dd3e8ab8;
  if (2 < param_2) {
    do {
      pbVar1 = param_1 + uVar4;
      uVar4 = uVar4 + 1;
      uVar10 = uVar10 | 0xffffffffffffffffU -
                        ((longlong)
                         (-((DAT_1e5dd3e8ab8 ^ *pbVar1) >> 1) | -(DAT_1e5dd3e8ab8 ^ *pbVar1)) >>
                        0x3f);
      uVar7 = uVar7 + (~(uint)uVar10 & 1);
    } while (uVar4 < param_2);
  }
  uVar9 = DAT_1e5dd3e8ab8 ^ 8;
  uVar4 = (longlong)
          (-(DAT_1e5dd3e8ab8 >> 1) | -((uVar9 ^ DAT_1e5dd3e8ab8 ^ uVar7) >> 0x3f ^ DAT_1e5dd3e8ab8))
          >> 0x3f;
  uVar4 = (longlong)
          (-(uVar5 >> 1) | -uVar5 |
          -((DAT_1e5dd3e8ab8 ^ *param_1) >> 1) | -(DAT_1e5dd3e8ab8 ^ *param_1)) >> 0x3f |
          (longlong)
          (-(DAT_1e5dd3e8ab8 >> 1) |
          -(DAT_1e5dd3e8ab8 ^
           ((DAT_1e5dd3e8ab8 ^ uVar7) - uVar9 & ~(DAT_1e5dd3e8ab8 ^ uVar4) | uVar4 & uVar9) >> 0x3f)
          ) >> 0x3f | ~uVar10;
  uVar2 = (uint)DAT_1e5dd3e8ab8;
  uVar3 = (uint)uVar4;
  uVar11 = ((int)param_2 - (int)uVar7) - 3U & ~(uVar2 ^ uVar3) | (uint)uVar8 & uVar3;
  uVar10 = DAT_1e5dd3e8ab8 ^ uVar11;
  uVar7 = (longlong)
          (-(DAT_1e5dd3e8ab8 >> 1) | -((uVar10 ^ DAT_1e5dd3e8ab8 ^ uVar8) >> 0x3f ^ DAT_1e5dd3e8ab8)
          ) >> 0x3f;
  uVar10 = -(DAT_1e5dd3e8ab8 >> 1) |
           -(DAT_1e5dd3e8ab8 ^
            ((DAT_1e5dd3e8ab8 ^ uVar8) - uVar10 & ~(DAT_1e5dd3e8ab8 ^ uVar7) | uVar7 & uVar10) >>
            0x3f);
  uVar7 = (longlong)uVar10 >> 0x3f;
  uVar6 = (uint)((longlong)uVar10 >> 0x3f);
  FUN_1e5dd115ab0(uVar7 | uVar4,param_1 + 0xb,uVar12);
  uVar12 = (ulonglong)(uVar11 & ~((uint)DAT_1e5dd3e8ab8 ^ uVar6)) | uVar7 & uVar8 & 0xffffffff;
  FUN_1e5dd115990(param_1 + (param_2 - uVar8),uVar8,uVar8 - uVar12);
  if (param_4 == 0) {
    *param_5 = uVar12;
  }
  else {
    FUN_1e5dd16b4d0(param_3,param_1 + (param_2 - uVar8),uVar8);
    *param_5 = uVar12;
  }
  return -(~(uVar2 ^ uVar3) & uVar6 & 0x4400 | uVar3 & 0x4100);
}

