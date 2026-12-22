/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fd84
 * RVA: 0x49FD84
 * Ghidra symbol: FUN_1e5dd09fd84
 * Signature: undefined FUN_1e5dd09fd84(void)
 */

void FUN_1e5dd09fd84(undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_malloc_base(0x10);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = DAT_1e5dd3e4948;
    puVar1[1] = param_1;
    DAT_1e5dd3e4948 = puVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09cfe8();
}

