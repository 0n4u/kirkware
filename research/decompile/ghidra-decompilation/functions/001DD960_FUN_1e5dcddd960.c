/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd960
 * RVA: 0x1DD960
 * Ghidra symbol: FUN_1e5dcddd960
 * Signature: undefined FUN_1e5dcddd960(void)
 */

longlong FUN_1e5dcddd960(byte *param_1)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  
  uVar3 = 0xffffffff;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    pbVar4 = param_1 + 1;
    if (((bVar2 == 0x23) && (*pbVar4 == 0x23)) && (param_1[2] == 0x23)) {
      uVar3 = 0xffffffff;
    }
    uVar3 = uVar3 >> 8 ^
            *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar3 & 0xff) ^ (ulonglong)bVar2) * 4);
    param_1 = pbVar4;
    bVar2 = *pbVar4;
  }
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x5f30);
  lVar1 = lVar5 + (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x5f28) * 0x48;
  while( true ) {
    if (lVar5 == lVar1) {
      return 0;
    }
    if (*(uint *)(lVar5 + 8) == ~uVar3) break;
    lVar5 = lVar5 + 0x48;
  }
  return lVar5;
}

