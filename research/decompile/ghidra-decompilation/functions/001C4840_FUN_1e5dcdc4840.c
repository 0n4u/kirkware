/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc4840
 * RVA: 0x1C4840
 * Ghidra symbol: FUN_1e5dcdc4840
 * Signature: undefined FUN_1e5dcdc4840(void)
 */

void FUN_1e5dcdc4840(undefined2 *param_1)

{
  longlong lVar1;
  undefined2 *puVar2;
  
  puVar2 = param_1;
  for (lVar1 = 0x9a; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0xffff;
    puVar2 = puVar2 + 1;
  }
  if (*(longlong *)(param_1 + 0xa0) != 0) {
    *(undefined8 *)(param_1 + 0x9c) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0xa0) = 0;
  }
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    *(undefined8 *)(param_1 + 0xa4) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0xa8) = 0;
  }
  return;
}

