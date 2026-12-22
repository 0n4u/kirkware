/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7dcf0
 * RVA: 0x37DCF0
 * Ghidra symbol: FUN_1e5dcf7dcf0
 * Signature: undefined FUN_1e5dcf7dcf0(void)
 */

void FUN_1e5dcf7dcf0(_JBTYPE *param_1,undefined4 param_2)

{
  *(undefined4 *)((longlong)param_1[0x11].Part + 4) = param_2;
                    /* WARNING: Subroutine does not return */
  longjmp(param_1,1);
}

