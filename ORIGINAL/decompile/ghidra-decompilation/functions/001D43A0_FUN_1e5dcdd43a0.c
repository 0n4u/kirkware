/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd43a0
 * RVA: 0x1D43A0
 * Ghidra symbol: FUN_1e5dcdd43a0
 * Signature: undefined FUN_1e5dcdd43a0(void)
 */

ulonglong FUN_1e5dcdd43a0(void)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = DAT_1e5dd3ea8c8;
  uVar4 = FUN_1e5dcdc5a80(DAT_1e5dd3ea8c8,0x4000);
  if ((uint)uVar4 < 0x200) {
    uVar2 = *(uint *)(lVar5 + 0xf0 + (longlong)(int)(uint)uVar4 * 4);
    uVar4 = uVar4 & 0xffffffff;
    if (uVar2 != 0xffffffff) {
      uVar4 = (ulonglong)uVar2;
    }
  }
  pfVar1 = (float *)(lVar5 + 0xe74 + (longlong)(int)uVar4 * 0x10);
  if ((0.0 < *pfVar1 || *pfVar1 == 0.0) &&
     (*(char *)(lVar5 + 0xe6c + (longlong)(int)uVar4 * 0x10) == '\0')) {
    iVar3 = FUN_1e5dcdc5a80(lVar5,0x4000);
    return CONCAT71((int7)((ulonglong)(((longlong)iVar3 + 0x36a) * 3) >> 8),
                    *(char *)(lVar5 + ((longlong)iVar3 + 0x36a) * 0xc) == '\0');
  }
  return uVar4 & 0xffffffffffffff00;
}

