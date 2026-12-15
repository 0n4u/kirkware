/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccde160
 * RVA: 0xDE160
 * Ghidra symbol: FUN_1e5dccde160
 * Signature: undefined FUN_1e5dccde160(void)
 */

longlong * FUN_1e5dccde160(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x68);
  uVar2 = *(ulonglong *)(param_1 + 0x70);
  if (uVar2 == uVar1) {
    *param_2 = 0;
    param_2[1] = 0;
    return param_2;
  }
  puVar3 = (undefined8 *)(param_1 + 0x48);
  if (0xf < *(ulonglong *)(param_1 + 0x60)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *param_2 = (longlong)puVar3 + uVar1 + 1;
  param_2[1] = ~uVar1 + uVar2;
  return param_2;
}

