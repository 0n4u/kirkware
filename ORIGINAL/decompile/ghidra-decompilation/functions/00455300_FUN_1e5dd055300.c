/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055300
 * RVA: 0x455300
 * Ghidra symbol: FUN_1e5dd055300
 * Signature: undefined FUN_1e5dd055300(void)
 */

longlong FUN_1e5dd055300(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4,
                        uint param_5)

{
  byte *pbVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar3 = 0;
  FUN_1e5dd055270(param_5);
  uVar9 = (param_4 / 3) * 4;
  if (param_4 % 3 != 0) {
    if ((param_5 & 2) == 0) {
      uVar9 = uVar9 + 4;
    }
    else {
      uVar9 = uVar9 + 2 + (param_4 % 3 >> 1);
    }
  }
  if (param_2 <= uVar9) {
    FUN_1e5dd055d90();
  }
  uVar8 = uVar3;
  if (param_4 != 0) {
    uVar5 = uVar3;
    uVar7 = uVar3;
    if ((param_5 & 4) == 0) {
      do {
        pbVar1 = (byte *)(uVar5 + param_3);
        uVar3 = uVar3 + 8;
        uVar5 = uVar5 + 1;
        uVar6 = (int)uVar7 * 0x100 + (uint)*pbVar1;
        uVar7 = (ulonglong)uVar6;
        while (5 < uVar3) {
          uVar3 = uVar3 - 6;
          uVar2 = FUN_1e5dd054e70(uVar6 >> ((byte)uVar3 & 0x1f) & 0x3f);
          *(undefined1 *)(param_1 + uVar8) = uVar2;
          uVar8 = uVar8 + 1;
        }
      } while (uVar5 < param_4);
      if (uVar3 == 0) goto LAB_1e5dd055486;
      uVar2 = FUN_1e5dd054e70(uVar6 << (6U - (char)uVar3 & 0x1f) & 0x3f);
    }
    else {
      do {
        uVar3 = uVar3 + 8;
        uVar4 = uVar5 + 1;
        uVar6 = (int)uVar7 * 0x100 + (uint)*(byte *)(uVar5 + param_3);
        while (5 < uVar3) {
          uVar3 = uVar3 - 6;
          uVar2 = FUN_1e5dd054ee0(uVar6 >> ((byte)uVar3 & 0x1f) & 0x3f);
          *(undefined1 *)(param_1 + uVar8) = uVar2;
          uVar8 = uVar8 + 1;
        }
        uVar5 = uVar4;
        uVar7 = (ulonglong)uVar6;
      } while (uVar4 < param_4);
      if (uVar3 == 0) goto LAB_1e5dd055486;
      uVar2 = FUN_1e5dd054ee0(uVar6 << (6U - (char)uVar3 & 0x1f) & 0x3f);
    }
    *(undefined1 *)(uVar8 + param_1) = uVar2;
    uVar8 = uVar8 + 1;
  }
LAB_1e5dd055486:
  if (uVar8 < uVar9) {
    FUN_1e5dd16b110(param_1 + uVar8,0x3d,uVar9 - uVar8);
    uVar8 = uVar9;
  }
  do {
    *(undefined1 *)(param_1 + uVar8) = 0;
    uVar8 = uVar8 + 1;
  } while (uVar8 < param_2);
  return param_1;
}

