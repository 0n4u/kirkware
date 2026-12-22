/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce450e0
 * RVA: 0x2450E0
 * Ghidra symbol: FUN_1e5dce450e0
 * Signature: undefined FUN_1e5dce450e0(void)
 */

undefined4 FUN_1e5dce450e0(undefined8 *param_1,int param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  puVar1 = (undefined4 *)*param_1;
  uVar3 = (longlong)param_1[1] - (longlong)puVar1 >> 3;
  while (uVar2 = uVar3, 0 < (longlong)uVar2) {
    uVar3 = uVar2 >> 1;
    if ((int)puVar1[uVar3 * 2 + 1] < param_2) {
      puVar1 = puVar1 + uVar3 * 2 + 2;
      uVar3 = uVar2 + (-1 - uVar3);
    }
  }
  if ((puVar1 != (undefined4 *)param_1[1]) && (puVar1[1] == param_2)) {
    return *puVar1;
  }
  return 0xffffffff;
}

