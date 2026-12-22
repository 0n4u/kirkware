/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73230
 * RVA: 0x373230
 * Ghidra symbol: FUN_1e5dcf73230
 * Signature: undefined FUN_1e5dcf73230(void)
 */

uint FUN_1e5dcf73230(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte bVar9;
  uint uVar10;
  
  if (param_1 < 0x10000) {
    uVar7 = (ulonglong)param_1 & 0xffff;
    uVar2 = (uint)(uVar7 >> 8);
    uVar5 = 0;
    uVar4 = uVar5;
    uVar8 = uVar5;
    do {
      uVar6 = (uint)(*(ushort *)((longlong)&DAT_1e5dd191e20 + uVar8) >> 8) + (int)uVar4;
      uVar10 = (uint)(byte)*(ushort *)((longlong)&DAT_1e5dd191e20 + uVar8);
      if (uVar2 < uVar10) break;
      if (uVar2 == uVar10) {
        lVar3 = (longlong)(int)uVar4;
        if (lVar3 < (int)uVar6) {
          do {
            if ((ushort)(byte)(&DAT_1e5dd191e80)[lVar3] == ((ushort)param_1 & 0xff)) {
              return 0;
            }
            lVar3 = lVar3 + 1;
          } while (lVar3 < (int)uVar6);
        }
      }
      uVar8 = uVar8 + 2;
      uVar4 = (ulonglong)uVar6;
    } while (uVar8 < 0x52);
    bVar9 = 1;
    do {
      uVar2 = (uint)(byte)(&DAT_1e5dd1920b0)[uVar5];
      if ((char)(&DAT_1e5dd1920b0)[uVar5] < '\0') {
        pbVar1 = &DAT_1e5dd1920b1 + uVar5;
        uVar5 = uVar5 + 1;
        uVar2 = (uint)*pbVar1 | (uVar2 & 0x7f) << 8;
      }
      uVar2 = (int)uVar7 - uVar2;
      uVar7 = (ulonglong)uVar2;
      if ((int)uVar2 < 0) break;
      bVar9 = bVar9 ^ 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x135);
LAB_1e5dcf73315:
    uVar2 = (uint)bVar9;
  }
  else if (param_1 < 0x20000) {
    uVar7 = (ulonglong)param_1 & 0xffff;
    uVar2 = (uint)(uVar7 >> 8);
    uVar5 = 0;
    uVar4 = uVar5;
    uVar8 = uVar5;
    do {
      uVar6 = (uint)(*(ushort *)((longlong)&DAT_1e5dd191fb0 + uVar8) >> 8) + (int)uVar4;
      uVar10 = (uint)(byte)*(ushort *)((longlong)&DAT_1e5dd191fb0 + uVar8);
      if (uVar2 < uVar10) break;
      if (uVar2 == uVar10) {
        lVar3 = (longlong)(int)uVar4;
        if (lVar3 < (int)uVar6) {
          do {
            if ((ushort)(byte)(&DAT_1e5dd192000)[lVar3] == ((ushort)param_1 & 0xff)) {
              return 0;
            }
            lVar3 = lVar3 + 1;
          } while (lVar3 < (int)uVar6);
        }
      }
      uVar8 = uVar8 + 2;
      uVar4 = (ulonglong)uVar6;
    } while (uVar8 < 0x4c);
    bVar9 = 1;
    do {
      uVar2 = (uint)(byte)(&DAT_1e5dd1921f0)[uVar5];
      if ((char)(&DAT_1e5dd1921f0)[uVar5] < '\0') {
        pbVar1 = &DAT_1e5dd1921f1 + uVar5;
        uVar5 = uVar5 + 1;
        uVar2 = (uint)*pbVar1 | (uVar2 & 0x7f) << 8;
      }
      uVar2 = (int)uVar7 - uVar2;
      uVar7 = (ulonglong)uVar2;
      if ((int)uVar2 < 0) goto LAB_1e5dcf73315;
      bVar9 = bVar9 ^ 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x1a3);
    uVar2 = (uint)bVar9;
  }
  else {
    uVar2 = param_1 - 0x2a6de;
    if (((((uVar2 < 0x22) || (uVar2 = param_1 - 0x2b735, uVar2 < 0xb)) ||
         (uVar2 = param_1 - 0x2b81e, uVar2 < 2)) ||
        ((uVar2 = param_1 - 0x2cea2, uVar2 < 0xe || (uVar2 = param_1 - 0x2ebe1, uVar2 < 0xc1f)))) ||
       ((uVar2 = param_1 - 0x2fa1e, uVar2 < 0x5e2 ||
        ((uVar2 = param_1 - 0x3134b, uVar2 < 0xaedb5 || (uVar2 = param_1 - 0xe01f0, uVar2 < 0x2fe10)
         ))))) {
      uVar2 = uVar2 & 0xffffff00;
    }
    else {
      uVar2 = CONCAT31((int3)(uVar2 >> 8),param_1 < 0x110000);
    }
  }
  return uVar2;
}

