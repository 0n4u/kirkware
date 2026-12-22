/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ab90
 * RVA: 0x52AB90
 * Ghidra symbol: FUN_1e5dd12ab90
 * Signature: undefined FUN_1e5dd12ab90(void)
 */

int FUN_1e5dd12ab90(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  byte *pbVar1;
  uint uVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar3;
  
  if ((param_1 != 0) && (param_3 != (ulonglong *)0x0)) {
    uVar7 = (ulonglong)*(byte *)(param_1 + -1 + param_2);
    uVar9 = 0;
    *param_3 = param_2 - uVar7;
    uVar4 = DAT_1e5dd3e8ab8 ^ uVar7;
    uVar3 = (longlong)
            (-(DAT_1e5dd3e8ab8 >> 1) |
            -((uVar4 ^ DAT_1e5dd3e8ab8 ^ param_2) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
    uVar3 = 0xffffffffffffffffU -
            ((longlong)(-((DAT_1e5dd3e8ab8 ^ uVar7) >> 1) | -(DAT_1e5dd3e8ab8 ^ uVar7)) >> 0x3f) |
            (longlong)
            (-(DAT_1e5dd3e8ab8 >> 1) |
            -(DAT_1e5dd3e8ab8 ^
             ((DAT_1e5dd3e8ab8 ^ param_2) - uVar4 & ~(DAT_1e5dd3e8ab8 ^ uVar3) | uVar3 & uVar4) >>
             0x3f)) >> 0x3f;
    uVar2 = (uint)uVar3;
    if (param_2 != 1) {
      do {
        uVar8 = DAT_1e5dd3e8ab8 ^ uVar9;
        uVar6 = DAT_1e5dd3e8ab8 ^ param_2 - uVar7;
        uVar4 = (longlong)(-(DAT_1e5dd3e8ab8 >> 1) | -((uVar6 ^ uVar8) >> 0x3f ^ DAT_1e5dd3e8ab8))
                >> 0x3f;
        pbVar1 = (byte *)(param_1 + uVar9);
        uVar9 = uVar9 + 1;
        uVar5 = DAT_1e5dd3e8ab8 ^ *pbVar1;
        uVar3 = uVar3 | 0xffffffffffffffffU -
                        ((longlong)
                         (-(DAT_1e5dd3e8ab8 >> 1) |
                         -(DAT_1e5dd3e8ab8 ^
                          (uVar8 - uVar6 & ~(DAT_1e5dd3e8ab8 ^ uVar4) | uVar4 & uVar6) >> 0x3f)) >>
                        0x3f) & (longlong)(-(uVar5 >> 1) | -uVar5) >> 0x3f;
        uVar2 = (uint)uVar3;
      } while (uVar9 < param_2 - 1);
    }
    return -(uVar2 & 0x6200);
  }
  return -0x6100;
}

