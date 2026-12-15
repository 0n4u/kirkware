/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03fb70
 * RVA: 0x43FB70
 * Ghidra symbol: FUN_1e5dd03fb70
 * Signature: undefined FUN_1e5dd03fb70(void)
 */

undefined8 * FUN_1e5dd03fb70(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = (undefined8 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(0x10);
  if (puVar2 != (undefined8 *)0x0) {
    lVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(*(undefined4 *)(param_1 + 3));
    puVar2[1] = lVar3;
    if (lVar3 != 0) {
      *puVar2 = param_1;
      iVar1 = (*(code *)*param_1)(lVar3);
      if (iVar1 == 0) {
        return puVar2;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2[1]);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
  }
  return (undefined8 *)0x0;
}

