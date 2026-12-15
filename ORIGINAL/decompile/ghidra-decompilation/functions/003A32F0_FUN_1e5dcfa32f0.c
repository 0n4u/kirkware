/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa32f0
 * RVA: 0x3A32F0
 * Ghidra symbol: FUN_1e5dcfa32f0
 * Signature: undefined FUN_1e5dcfa32f0(void)
 */

void FUN_1e5dcfa32f0(uint *param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if ((*(longlong *)(param_1 + 6) != 0) && (uVar3 = 0, param_1[5] != 0)) {
    do {
      lVar1 = uVar3 * 8;
      FUN_1e5dcf7cd10(param_2,*(undefined8 *)(lVar1 + *(longlong *)(param_1 + 6)));
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      *(undefined8 *)(lVar1 + *(longlong *)(param_1 + 6)) = 0;
    } while (uVar2 < param_1[5]);
  }
  FUN_1e5dcf7cd10(param_2,*(undefined8 *)(param_1 + 6));
  param_1[6] = 0;
  param_1[7] = 0;
  if ((*(longlong *)(param_1 + 2) != 0) && (uVar3 = 0, *param_1 != 0)) {
    do {
      FUN_1e5dcf7cd10(param_2,*(undefined8 *)(*(longlong *)(param_1 + 2) + 8 + uVar3 * 0x10));
      uVar2 = (int)uVar3 + 1;
      *(undefined8 *)(*(longlong *)(param_1 + 2) + 8 + uVar3 * 0x10) = 0;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *param_1);
  }
  FUN_1e5dcf7cd10(param_2,*(undefined8 *)(param_1 + 2));
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

