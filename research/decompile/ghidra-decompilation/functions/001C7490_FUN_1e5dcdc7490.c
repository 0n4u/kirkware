/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7490
 * RVA: 0x1C7490
 * Ghidra symbol: FUN_1e5dcdc7490
 * Signature: undefined FUN_1e5dcdc7490(void)
 */

uint FUN_1e5dcdc7490(int *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint *puVar3;
  
  uVar2 = (longlong)*param_1;
  puVar3 = *(uint **)(param_1 + 2);
  while (uVar1 = uVar2, uVar1 != 0) {
    uVar2 = uVar1 >> 1;
    if (puVar3[uVar2 * 4] < param_2) {
      puVar3 = puVar3 + uVar2 * 4 + 4;
      uVar2 = uVar1 + (-1 - uVar2);
    }
  }
  if ((puVar3 != *(uint **)(param_1 + 2) + (longlong)*param_1 * 4) && (*puVar3 == param_2)) {
    return puVar3[2];
  }
  return 0;
}

