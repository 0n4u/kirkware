/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04da20
 * RVA: 0x44DA20
 * Ghidra symbol: FUN_1e5dd04da20
 * Signature: undefined FUN_1e5dd04da20(void)
 */

void FUN_1e5dd04da20(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if ((*(char *)((longlong)param_1 + 0x11) == '\x10') &&
     (uVar2 = (uint)*(byte *)((longlong)param_1 + 0x12) * *param_1, uVar2 != 0)) {
    uVar3 = (ulonglong)uVar2;
    do {
      uVar1 = *param_2;
      *param_2 = param_2[1];
      param_2[1] = uVar1;
      param_2 = param_2 + 2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

