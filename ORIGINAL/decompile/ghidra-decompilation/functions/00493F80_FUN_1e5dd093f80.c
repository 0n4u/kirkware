/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093f80
 * RVA: 0x493F80
 * Ghidra symbol: FUN_1e5dd093f80
 * Signature: undefined FUN_1e5dd093f80(void)
 */

ulonglong FUN_1e5dd093f80(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4,
                         ulonglong param_5)

{
  uint uVar1;
  uint3 uVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_5 < 8) {
    return 0;
  }
  uVar3 = 0;
  do {
    bVar5 = *(byte *)(uVar3 + param_4);
    if (bVar5 == 0xef) {
      bVar5 = *(byte *)(uVar3 + 1 + param_4);
      if ((bVar5 & 0xd) == 0) {
        uVar7 = ((((bVar5 & 0xf0) << 4 | (uint)*(byte *)(uVar3 + 2 + param_4)) << 8 |
                 (uint)*(byte *)(uVar3 + 3 + param_4)) * 2 - (int)uVar3) - param_2;
        bVar4 = (byte)(uVar7 >> 8);
        *(byte *)(uVar3 + 1 + param_4) = (bVar5 ^ bVar4) & 0xf ^ bVar4;
        bVar5 = (byte)(uVar7 >> 0xd);
        *(byte *)(uVar3 + 2 + param_4) =
             (byte)(uVar7 >> 0x10) & 0xf | (byte)(uVar7 >> 7) & 0x10 | ((byte)uVar7 & 0xfe) << 4;
        *(byte *)(uVar3 + 3 + param_4) = ((byte)(uVar7 >> 4) ^ bVar5) & 0x7f ^ bVar5;
        uVar3 = uVar3 + 2;
      }
    }
    else if ((bVar5 & 0x7f) == 0x17) {
      bVar4 = *(byte *)(uVar3 + 3 + param_4);
      uVar2 = CONCAT21(CONCAT11(bVar4,*(undefined1 *)(uVar3 + 2 + param_4)),
                       *(undefined1 *)(uVar3 + 1 + param_4));
      uVar7 = CONCAT31(uVar2,bVar5);
      if ((uVar7 & 0xe80) == 0) {
        if ((uVar7 + 0xee9) * 0x40000 < (uVar2 & 0xe80000) >> 0x13) {
          puVar6 = (uint *)(param_4 + 4 + uVar3);
          uVar7 = *puVar6;
          iVar8 = ((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18)
                  - (int)uVar3) - param_2;
          uVar9 = iVar8 * 0x100000 | (uint)(uVar2 >> 4);
          uVar7 = iVar8 + 0x800U & 0xfffff017 | (uint)(bVar4 >> 3) << 7 | 0x17;
          goto LAB_1e5dd094134;
        }
        uVar3 = uVar3 + 2;
      }
      else {
        puVar6 = (uint *)(param_4 + 4 + uVar3);
        uVar1 = *puVar6;
        if (((uVar1 - 3 ^ uVar7 << 8) & 0xf8003) == 0) {
          uVar9 = (uVar2 & 0xfffff0) * 0x100 + (uVar1 >> 0x14);
          uVar7 = uVar1 << 0xc | 0x117;
LAB_1e5dd094134:
          *(uint *)(uVar3 + param_4) = uVar7;
          uVar3 = uVar3 + 6;
          *puVar6 = uVar9;
        }
        else {
          uVar3 = uVar3 + 4;
        }
      }
    }
    uVar3 = uVar3 + 2;
    if (param_5 - 8 < uVar3) {
      return uVar3;
    }
  } while( true );
}

