/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188770
 * RVA: 0x588770
 * Ghidra symbol: FUN_1e5dd188770
 * Signature: undefined FUN_1e5dd188770(void)
 */

void FUN_1e5dd188770(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x88);
  lVar2 = *(longlong *)(param_2 + 0x98);
  FUN_1e5dccd3640(lVar1 + lVar2,lVar1 + lVar2 * 2,lVar1,*(undefined8 *)(param_2 + 0x80));
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  FUN_1e5dccd3640(lVar1 + lVar2 * 2,*puVar3,lVar1 + lVar2);
  *puVar3 = *(undefined8 *)(param_2 + 0x30);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

