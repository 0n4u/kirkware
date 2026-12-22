/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115990
 * RVA: 0x515990
 * Ghidra symbol: FUN_1e5dd115990
 * Signature: undefined FUN_1e5dd115990(void)
 */

void FUN_1e5dd115990(byte *param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  byte *pbVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte bVar5;
  
  if (param_2 != 0) {
    uVar3 = 0;
    do {
      uVar4 = DAT_1e5dd3e8ab8 ^ param_2 - param_3;
      uVar1 = (longlong)
              (-(DAT_1e5dd3e8ab8 >> 1) |
              -((uVar4 ^ DAT_1e5dd3e8ab8 ^ uVar3) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
      bVar5 = (char)((byte)(-(DAT_1e5dd3e8ab8 >> 1) >> 0x38) |
                    (byte)(-(DAT_1e5dd3e8ab8 ^
                            ((DAT_1e5dd3e8ab8 ^ uVar3) - uVar4 & ~(DAT_1e5dd3e8ab8 ^ uVar1) |
                            uVar1 & uVar4) >> 0x3f) >> 0x38)) >> 7;
      pbVar2 = param_1;
      uVar1 = param_2;
      while (uVar1 = uVar1 - 1, uVar1 != 0) {
        *pbVar2 = ~((byte)DAT_1e5dd3e8ab8 ^ bVar5) & pbVar2[1] | bVar5 & *pbVar2;
        pbVar2 = pbVar2 + 1;
      }
      uVar3 = uVar3 + 1;
      param_1[param_2 - 1] = param_1[param_2 - 1] & bVar5;
    } while (uVar3 < param_2);
  }
  return;
}

