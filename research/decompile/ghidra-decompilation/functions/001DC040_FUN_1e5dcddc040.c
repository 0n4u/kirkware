/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddc040
 * RVA: 0x1DC040
 * Ghidra symbol: FUN_1e5dcddc040
 * Signature: undefined FUN_1e5dcddc040(void)
 */

undefined8 FUN_1e5dcddc040(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)param_1;
  if (-1 < param_1) {
    uVar3 = uVar2;
    do {
      if ((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x3ff8) <= (longlong)uVar2) {
        return 0;
      }
      if (uVar2 == (longlong)param_2) {
        return 0;
      }
      lVar1 = *(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4000) + uVar2 * 8);
      if (((*(char *)(lVar1 + 0xb7) != '\0') && (lVar1 == *(longlong *)(lVar1 + 0x378))) &&
         ((*(uint *)(lVar1 + 0x14) & 0x80000) == 0)) {
        return *(undefined8 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4000) + (longlong)(int)uVar3 * 8);
      }
      uVar3 = (ulonglong)(uint)((int)uVar3 + param_3);
      uVar2 = uVar2 + (longlong)param_3;
    } while (-1 < (longlong)uVar2);
  }
  return 0;
}

