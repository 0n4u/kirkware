/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1887d0
 * RVA: 0x5887D0
 * Ghidra symbol: FUN_1e5dd1887d0
 * Signature: undefined FUN_1e5dd1887d0(void)
 */

void FUN_1e5dd1887d0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x20);
  FUN_1e5dccd3640(*(undefined8 *)(param_2 + 0x98),*puVar1,*(undefined8 *)(param_2 + 0x88),
                  *(undefined8 *)(param_2 + 0x80));
  *puVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

