/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a9f0
 * RVA: 0x52A9F0
 * Ghidra symbol: FUN_1e5dd12a9f0
 * Signature: undefined FUN_1e5dd12a9f0(void)
 */

int FUN_1e5dd12a9f0(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if ((param_1 == 0) || (param_3 == (ulonglong *)0x0)) {
    return -0x6100;
  }
  bVar2 = *(byte *)(param_1 + -1 + param_2);
  uVar6 = (ulonglong)bVar2;
  if ((bVar2 != 0) && (uVar6 <= param_2)) {
    uVar8 = param_2 - uVar6;
    *param_3 = uVar8;
    uVar4 = FUN_1e5dd12bde0(uVar6);
    uVar7 = 0;
    uVar4 = uVar4 | 0xffffffffffffffffU -
                    ((longlong)(-((DAT_1e5dd3e8ab8 ^ uVar6) >> 1) | -(DAT_1e5dd3e8ab8 ^ uVar6)) >>
                    0x3f);
    uVar3 = (uint)uVar4;
    if (param_2 != 0) {
      do {
        uVar10 = DAT_1e5dd3e8ab8 ^ uVar7;
        uVar9 = DAT_1e5dd3e8ab8 ^ uVar8;
        uVar6 = (longlong)(-(DAT_1e5dd3e8ab8 >> 1) | -((uVar9 ^ uVar10) >> 0x3f ^ DAT_1e5dd3e8ab8))
                >> 0x3f;
        pbVar1 = (byte *)(param_1 + uVar7);
        uVar7 = uVar7 + 1;
        uVar5 = DAT_1e5dd3e8ab8 ^ (*pbVar1 ^ bVar2);
        uVar4 = uVar4 | (longlong)(-(uVar5 >> 1) | -uVar5) >> 0x3f &
                        0xffffffffffffffffU -
                        ((longlong)
                         (-(DAT_1e5dd3e8ab8 >> 1) |
                         -(DAT_1e5dd3e8ab8 ^
                          (uVar10 - uVar9 & ~(DAT_1e5dd3e8ab8 ^ uVar6) | uVar6 & uVar9) >> 0x3f)) >>
                        0x3f);
        uVar3 = (uint)uVar4;
      } while (uVar7 < param_2);
    }
    return -(uVar3 & 0x6200);
  }
  return -0x6200;
}

