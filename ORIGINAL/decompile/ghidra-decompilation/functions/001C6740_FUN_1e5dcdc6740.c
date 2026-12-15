/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc6740
 * RVA: 0x1C6740
 * Ghidra symbol: FUN_1e5dcdc6740
 * Signature: undefined FUN_1e5dcdc6740(void)
 */

uint FUN_1e5dcdc6740(byte *param_1,ulonglong param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  param_3 = ~param_3;
  uVar2 = param_3;
  if (param_2 != 0) {
    do {
      param_2 = param_2 - 1;
      if (((*param_1 == 0x23) && (1 < param_2)) && ((param_1[1] == 0x23 && (param_1[2] == 0x23)))) {
        uVar2 = param_3;
      }
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar2 & 0xff) ^ (ulonglong)*param_1) * 4);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
    return ~uVar2;
  }
  bVar1 = *param_1;
  while (bVar1 != 0) {
    pbVar3 = param_1 + 1;
    if (((bVar1 == 0x23) && (*pbVar3 == 0x23)) && (param_1[2] == 0x23)) {
      uVar2 = param_3;
    }
    uVar2 = uVar2 >> 8 ^
            *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar2 & 0xff) ^ (ulonglong)bVar1) * 4);
    param_1 = pbVar3;
    bVar1 = *pbVar3;
  }
  return ~uVar2;
}

