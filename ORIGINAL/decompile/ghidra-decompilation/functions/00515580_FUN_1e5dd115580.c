/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115580
 * RVA: 0x515580
 * Ghidra symbol: FUN_1e5dd115580
 * Signature: undefined FUN_1e5dd115580(void)
 */

ulonglong FUN_1e5dd115580(longlong param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                         longlong param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = 0;
  uVar6 = uVar3;
  if (param_3 != 0) {
    do {
      uVar4 = DAT_1e5dd3e8ab8 ^ param_3 - param_5;
      uVar1 = (longlong)
              (-(DAT_1e5dd3e8ab8 >> 1) |
              -((uVar4 ^ DAT_1e5dd3e8ab8 ^ uVar6) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
      uVar5 = DAT_1e5dd3e8ab8 ^ param_4;
      uVar7 = uVar6 + 1;
      uVar2 = (longlong)
              (-(DAT_1e5dd3e8ab8 >> 1) |
              -((uVar5 ^ DAT_1e5dd3e8ab8 ^ uVar6) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
      uVar3 = (ulonglong)
              ((uint)uVar3 |
              0xffffffffU -
              ((int)((uint)(-(DAT_1e5dd3e8ab8 >> 1) >> 0x20) |
                    (uint)(-(DAT_1e5dd3e8ab8 ^
                            ((DAT_1e5dd3e8ab8 ^ uVar6) - uVar5 & ~(DAT_1e5dd3e8ab8 ^ uVar2) |
                            uVar2 & uVar5) >> 0x3f) >> 0x20)) >> 0x1f) &
              (int)((uint)(-(DAT_1e5dd3e8ab8 >> 1) >> 0x20) |
                   (uint)(-(DAT_1e5dd3e8ab8 ^
                           ((DAT_1e5dd3e8ab8 ^ uVar6) - uVar4 & ~(DAT_1e5dd3e8ab8 ^ uVar1) |
                           uVar1 & uVar4) >> 0x3f) >> 0x20)) >> 0x1f &
              (uint)(*(byte *)(uVar6 + param_2) ^ *(byte *)(uVar6 + param_1)));
      uVar6 = uVar7;
    } while (uVar7 < param_3);
  }
  return uVar3;
}

