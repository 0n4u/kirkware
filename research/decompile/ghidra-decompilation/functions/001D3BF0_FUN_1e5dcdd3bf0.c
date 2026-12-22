/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3bf0
 * RVA: 0x1D3BF0
 * Ghidra symbol: FUN_1e5dcdd3bf0
 * Signature: undefined FUN_1e5dcdd3bf0(void)
 */

ulonglong FUN_1e5dcdd3bf0(uint param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = (ulonglong)param_1;
  lVar3 = DAT_1e5dd3ea8c8;
  if ((param_1 & 0xf800) != 0) {
    uVar2 = FUN_1e5dcdc5a80(DAT_1e5dd3ea8c8,param_1);
  }
  if ((uint)uVar2 < 0x200) {
    uVar1 = *(uint *)(lVar3 + 0xf0 + (longlong)(int)(uint)uVar2 * 4);
    uVar2 = uVar2 & 0xffffffff;
    if (uVar1 != 0xffffffff) {
      uVar2 = (ulonglong)uVar1;
    }
  }
  return uVar2;
}

