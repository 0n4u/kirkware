/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184ea0
 * RVA: 0x584EA0
 * Ghidra symbol: FUN_1e5dd184ea0
 * Signature: undefined FUN_1e5dd184ea0(void)
 */

void FUN_1e5dd184ea0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(param_2 + 0xa8);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x48) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_2 + 0x50) = uVar2;
  puVar3 = *(undefined8 **)(param_2 + 0x30);
  FUN_1e5dcd8bae0(uVar2,*puVar3);
  *(undefined8 *)(param_2 + 0x38) = 0;
  FUN_1e5dcd8baa0(uVar2,*puVar3);
  *puVar3 = uVar1;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

