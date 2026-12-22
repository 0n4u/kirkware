/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0d20
 * RVA: 0x3E0D20
 * Ghidra symbol: FUN_1e5dcfe0d20
 * Signature: undefined FUN_1e5dcfe0d20(void)
 */

undefined8 * FUN_1e5dcfe0d20(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(0x60);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0x2d2d2d2d2d2d2d2d;
    puVar2[4] = 0x2d2d2d2d2d2d2d2d;
    puVar2[5] = 0x2d2d2d2d2d2d2d2d;
    iVar1 = FUN_1e5dcfe97b0(param_1,puVar2 + 6,0x17);
    if (iVar1 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
      return (undefined8 *)0x0;
    }
    *(undefined4 *)(puVar2 + 9) = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
  }
  return puVar2;
}

