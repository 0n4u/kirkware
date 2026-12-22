/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0066e0
 * RVA: 0x4066E0
 * Ghidra symbol: FUN_1e5dd0066e0
 * Signature: undefined FUN_1e5dd0066e0(void)
 */

void FUN_1e5dd0066e0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  puVar3 = *(undefined8 **)(lVar1 + 0x20);
  while (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar3;
    FUN_1e5dcfe8570(puVar3 + 1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar3);
    *(undefined8 **)(lVar1 + 0x20) = puVar2;
    puVar3 = puVar2;
  }
  return;
}

