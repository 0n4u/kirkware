/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8bae0
 * RVA: 0x18BAE0
 * Ghidra symbol: FUN_1e5dcd8bae0
 * Signature: undefined FUN_1e5dcd8bae0(void)
 */

void FUN_1e5dcd8bae0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    puVar5 = param_1 + 1;
    do {
      uVar2 = puVar5[-1];
      uVar3 = puVar5[1];
      uVar4 = *puVar5;
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[-1] = 0;
      *param_3 = uVar2;
      param_3 = param_3 + 3;
      *(undefined8 *)(lVar6 + (longlong)puVar5) = uVar4;
      *(undefined8 *)(lVar6 + 8 + (longlong)puVar5) = uVar3;
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 3;
    } while (puVar1 != param_2);
  }
  return;
}

