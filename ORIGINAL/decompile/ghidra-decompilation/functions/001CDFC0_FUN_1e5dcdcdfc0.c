/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcdfc0
 * RVA: 0x1CDFC0
 * Ghidra symbol: FUN_1e5dcdcdfc0
 * Signature: undefined FUN_1e5dcdcdfc0(void)
 */

void FUN_1e5dcdcdfc0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0xffffffff;
  bVar1 = *param_1;
  while (bVar1 != 0) {
    pbVar3 = param_1 + 1;
    if (((bVar1 == 0x23) && (*pbVar3 == 0x23)) && (param_1[2] == 0x23)) {
      uVar2 = 0xffffffff;
    }
    uVar2 = uVar2 >> 8 ^
            *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar2 & 0xff) ^ (ulonglong)bVar1) * 4);
    param_1 = pbVar3;
    bVar1 = *pbVar3;
  }
  FUN_1e5dcdcdf30(~uVar2);
  return;
}

