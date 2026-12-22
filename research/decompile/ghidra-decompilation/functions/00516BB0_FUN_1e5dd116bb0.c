/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116bb0
 * RVA: 0x516BB0
 * Ghidra symbol: FUN_1e5dd116bb0
 * Signature: undefined FUN_1e5dd116bb0(void)
 */

undefined8 FUN_1e5dd116bb0(ulonglong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  
  if (param_1 == 0x16) {
    return 0;
  }
  if (param_1 < 0x16) {
    uVar3 = 0x10 << ((byte)param_1 & 0x1f);
    uVar1 = (&DAT_1e5dd3e8ac0)[param_1];
    if ((uVar1 <= param_2) && (param_2 < (ulonglong)uVar3 * 0x38 + uVar1)) {
      lVar2 = (longlong)(param_2 - uVar1) / 0x38;
      uVar1 = (&DAT_1e5dd3e8b78)[param_1];
      (&DAT_1e5dd3e8b78)[param_1] = lVar2;
      if (uVar1 < uVar3) {
        uVar3 = (uint)uVar1;
      }
      *(uint *)(param_2 + 0x20) = (uVar3 - (int)lVar2) + -1;
      return 0;
    }
  }
  return 0xffffff69;
}

