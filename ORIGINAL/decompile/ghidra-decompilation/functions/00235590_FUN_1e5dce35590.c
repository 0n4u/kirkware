/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce35590
 * RVA: 0x235590
 * Ghidra symbol: FUN_1e5dce35590
 * Signature: undefined FUN_1e5dce35590(void)
 */

ulonglong FUN_1e5dce35590(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  
  puVar3 = *(ulonglong **)(param_1 + 0x2a0);
  uVar2 = (longlong)*(ulonglong **)(param_1 + 0x2a8) - (longlong)puVar3 >> 4;
  while (uVar1 = uVar2, 0 < (longlong)uVar1) {
    uVar2 = uVar1 >> 1;
    if (puVar3[uVar2 * 2] < param_2) {
      puVar3 = puVar3 + uVar2 * 2 + 2;
      uVar2 = uVar1 + (-1 - uVar2);
    }
  }
  if ((puVar3 != *(ulonglong **)(param_1 + 0x2a8)) && (param_2 == *puVar3)) {
    return puVar3[1];
  }
  return 0;
}

