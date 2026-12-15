/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22390
 * RVA: 0x22390
 * Ghidra symbol: FUN_1e5dcc22390
 * Signature: undefined FUN_1e5dcc22390(void)
 */

void FUN_1e5dcc22390(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (*(longlong *)(param_1 + 0x10) == 0x100) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    puVar1 = *(undefined8 **)(param_1 + 0x20);
    puVar3 = puVar1;
    puVar2 = puVar1;
    if (0xf < (ulonglong)puVar1[3]) {
      puVar3 = (undefined8 *)*puVar1;
      puVar2 = (undefined8 *)*puVar1;
    }
    FUN_1e5dcc20e50(puVar1,(longlong)puVar2 + (puVar1[2] - (longlong)puVar3),param_1 + 0x28,0x100);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  return;
}

