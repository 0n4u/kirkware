/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd176350
 * RVA: 0x576350
 * Ghidra symbol: FUN_1e5dd176350
 * Signature: undefined FUN_1e5dd176350(void)
 */

void FUN_1e5dd176350(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 0xd0);
  cVar1 = FUN_1e5dcd10ae0(lVar2 + 0x70);
  if (cVar1 != '\0') {
    FUN_1e5dcd107e0(lVar2 + 0x70);
  }
  FUN_1e5dcc7e580(param_2 + 0x30,param_2 + 0x50,*(undefined8 *)(param_2 + 0x20));
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

