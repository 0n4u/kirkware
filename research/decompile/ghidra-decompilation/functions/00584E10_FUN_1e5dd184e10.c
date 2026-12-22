/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184e10
 * RVA: 0x584E10
 * Ghidra symbol: FUN_1e5dd184e10
 * Signature: undefined FUN_1e5dd184e10(void)
 */

void FUN_1e5dd184e10(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lVar1 = *(longlong *)(param_2 + 0xa8);
  *(longlong *)(param_2 + 0x40) = lVar1;
  uVar2 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x48) = uVar2;
  lVar3 = *(longlong *)(param_2 + 0xb8);
  *(longlong *)(param_2 + 0x50) = lVar1 + lVar3 * 0x18;
  FUN_1e5dcd8bae0(lVar1 + lVar3 * 0x18,lVar3 * 0x30 + lVar1,lVar1);
  *(undefined8 *)(param_2 + 0x38) = 0;
  puVar4 = *(undefined8 **)(param_2 + 0x30);
  FUN_1e5dceeacf0(lVar3 * 0x30 + lVar1,*puVar4,lVar1 + lVar3 * 0x18);
  FUN_1e5dcd8baa0(uVar2,*puVar4);
  *puVar4 = uVar2;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

