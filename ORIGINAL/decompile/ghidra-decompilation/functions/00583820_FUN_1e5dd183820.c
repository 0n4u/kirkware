/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd183820
 * RVA: 0x583820
 * Ghidra symbol: FUN_1e5dd183820
 * Signature: undefined FUN_1e5dd183820(void)
 */

void FUN_1e5dd183820(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  *(undefined8 *)(lVar1 + 0x58) = *(undefined8 *)(param_2 + 0x48);
  do {
    cVar2 = FUN_1e5dce6a330(lVar1,1);
  } while (cVar2 != '\0');
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

