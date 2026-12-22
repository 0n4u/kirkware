/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1837b0
 * RVA: 0x5837B0
 * Ghidra symbol: FUN_1e5dd1837b0
 * Signature: undefined FUN_1e5dd1837b0(void)
 */

void FUN_1e5dd1837b0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x70);
  do {
    cVar2 = FUN_1e5dce6a330(uVar1,1);
  } while (cVar2 != '\0');
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

