/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187ac0
 * RVA: 0x587AC0
 * Ghidra symbol: FUN_1e5dd187ac0
 * Signature: undefined FUN_1e5dd187ac0(void)
 */

undefined4 FUN_1e5dd187ac0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)(param_2 + 0x30) = param_1;
  *(undefined8 *)(param_2 + 0x28) = **(undefined8 **)(param_2 + 0x30);
  if (**(int **)(param_2 + 0x28) != -0x1f928c9d) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    return *(undefined4 *)(param_2 + 0x20);
  }
  puVar2 = (undefined8 *)FUN_1e5dd0bdb30();
  *puVar2 = *(undefined8 *)(param_2 + 0x28);
  uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x30) + 8);
  puVar2 = (undefined8 *)FUN_1e5dd0bdb44();
  *puVar2 = uVar1;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0c5b10();
}

