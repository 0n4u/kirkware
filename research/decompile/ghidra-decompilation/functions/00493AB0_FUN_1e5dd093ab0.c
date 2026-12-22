/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd093ab0
 * RVA: 0x493AB0
 * Ghidra symbol: FUN_1e5dd093ab0
 * Signature: undefined FUN_1e5dd093ab0(void)
 */

longlong FUN_1e5dd093ab0(undefined8 param_1,int param_2,char param_3,longlong param_4,
                        ulonglong param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar5 = 0;
  if (3 < param_5) {
    uVar6 = 4;
    do {
      bVar1 = *(byte *)(param_4 + 1 + lVar5);
      if (((bVar1 & 0xf8) == 0xf0) &&
         (bVar2 = *(byte *)(lVar5 + 3 + param_4), (bVar2 & 0xf8) == 0xf8)) {
        iVar3 = ((((bVar1 & 7) << 8 | (uint)*(byte *)(lVar5 + param_4)) << 3 | bVar2 & 7) << 8 |
                (uint)*(byte *)(lVar5 + 2 + param_4)) * 2;
        if (param_3 == '\0') {
          uVar4 = ((iVar3 - (int)lVar5) - param_2) - 4;
        }
        else {
          uVar4 = iVar3 + 4 + (int)lVar5 + param_2;
        }
        *(char *)(lVar5 + 2 + param_4) = (char)(uVar4 >> 1);
        *(byte *)(param_4 + 1 + lVar5) = (byte)(uVar4 >> 0x14) & 7 | 0xf0;
        *(char *)(lVar5 + param_4) = (char)(uVar4 >> 0xc);
        *(byte *)(lVar5 + 3 + param_4) = (byte)((uVar4 >> 1) >> 8) | 0xf8;
        lVar5 = lVar5 + 2;
        uVar6 = uVar6 + 2;
      }
      lVar5 = lVar5 + 2;
      uVar6 = uVar6 + 2;
    } while (uVar6 <= param_5);
  }
  return lVar5;
}

