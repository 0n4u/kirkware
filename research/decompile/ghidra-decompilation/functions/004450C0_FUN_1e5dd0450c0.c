/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0450c0
 * RVA: 0x4450C0
 * Ghidra symbol: FUN_1e5dd0450c0
 * Signature: noreturn undefined FUN_1e5dd0450c0(void)
 */

void FUN_1e5dd0450c0(longlong param_1)

{
  if (((param_1 != 0) && (*(code **)(param_1 + 0x100) != (code *)0x0)) &&
     (*(longlong *)(param_1 + 0x108) != 0)) {
    (**(code **)(param_1 + 0x100))();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

