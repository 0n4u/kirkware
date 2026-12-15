/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7780
 * RVA: 0x3E7780
 * Ghidra symbol: FUN_1e5dcfe7780
 * Signature: undefined FUN_1e5dcfe7780(void)
 */

undefined8 FUN_1e5dcfe7780(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[2] = puVar1;
    *puVar1 = &PTR_s_cr_null_1e5dd1ae720;
    *(undefined4 *)(puVar1 + 3) = 4;
    FUN_1e5dcfe7a50(param_1);
    uVar2 = FUN_1e5dcfe7ab0(param_1,puVar1);
    return uVar2;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
  return 0x1b;
}

