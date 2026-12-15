/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6ac90
 * RVA: 0x6AC90
 * Ghidra symbol: FUN_1e5dcc6ac90
 * Signature: undefined FUN_1e5dcc6ac90(void)
 */

void FUN_1e5dcc6ac90(longlong *param_1)

{
  if ((*param_1 != 0) && ((char)param_1[1] != '\0')) {
    FUN_1e5dd0a02d0();
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc64030(1);
}

