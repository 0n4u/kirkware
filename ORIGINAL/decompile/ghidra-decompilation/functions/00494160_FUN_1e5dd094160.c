/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094160
 * RVA: 0x494160
 * Ghidra symbol: FUN_1e5dd094160
 * Signature: undefined FUN_1e5dd094160(void)
 */

ulonglong FUN_1e5dd094160(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4,
                         ulonglong param_5)

{
  byte bVar1;
  byte bVar2;
  uint3 uVar3;
  ulonglong uVar4;
  byte bVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_5 < 8) {
    return 0;
  }
  uVar4 = 0;
  do {
    bVar1 = *(byte *)(uVar4 + param_4);
    if (bVar1 == 0xef) {
      bVar1 = *(byte *)(uVar4 + 1 + param_4);
      if ((bVar1 & 0xd) == 0) {
        bVar5 = *(byte *)(uVar4 + 2 + param_4);
        bVar2 = *(byte *)(uVar4 + 3 + param_4);
        uVar7 = ((((((bVar5 & 0xf) << 3 | bVar2 & 0x80) << 5 | bVar1 & 0xf0) * 2 | bVar5 & 0x10) <<
                  3 | bVar2 & 0x7f) << 4 | bVar5 >> 4 & 0xe) + (int)uVar4 + param_2;
        bVar5 = (byte)(uVar7 >> 0xd);
        *(char *)(uVar4 + 2 + param_4) = (char)(uVar7 >> 9);
        *(byte *)(uVar4 + 1 + param_4) = (bVar1 ^ bVar5) & 0xf ^ bVar5;
        *(char *)(uVar4 + 3 + param_4) = (char)(uVar7 >> 1);
        uVar4 = uVar4 + 2;
      }
    }
    else if ((bVar1 & 0x7f) == 0x17) {
      bVar5 = *(byte *)(uVar4 + 3 + param_4);
      uVar3 = CONCAT21(CONCAT11(bVar5,*(undefined1 *)(uVar4 + 2 + param_4)),
                       *(undefined1 *)(uVar4 + 1 + param_4));
      uVar7 = CONCAT31(uVar3,bVar1);
      if ((uVar7 & 0xe80) == 0) {
        if ((uVar7 + 0xee9) * 0x40000 < (uVar3 & 0xe80000) >> 0x13) {
          puVar6 = (uint *)(param_4 + 4 + uVar4);
          uVar7 = *puVar6 << 0x14 | (uint)(uVar3 >> 4);
          uVar8 = *puVar6 & 0xfffff017 | (uint)(bVar5 >> 3) << 7 | 0x17;
          goto LAB_1e5dd09431e;
        }
        uVar4 = uVar4 + 2;
      }
      else {
        puVar6 = (uint *)(param_4 + 4 + uVar4);
        uVar8 = *puVar6;
        if (((uVar8 - 3 ^ uVar7 << 8) & 0xf8003) == 0) {
          uVar7 = (uVar8 >> 0x14) +
                  (int)uVar4 + ((uVar3 & 0xfffff0) * 0x100 - (uVar8 >> 0x13 & 0x1000)) + param_2;
          uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                  uVar7 * 0x1000000;
          uVar8 = uVar8 << 0xc | 0x117;
LAB_1e5dd09431e:
          *(uint *)(uVar4 + param_4) = uVar8;
          uVar4 = uVar4 + 6;
          *puVar6 = uVar7;
        }
        else {
          uVar4 = uVar4 + 4;
        }
      }
    }
    uVar4 = uVar4 + 2;
    if (param_5 - 8 < uVar4) {
      return uVar4;
    }
  } while( true );
}

