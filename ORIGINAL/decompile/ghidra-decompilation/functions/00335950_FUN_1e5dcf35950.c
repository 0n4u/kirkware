/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf35950
 * RVA: 0x335950
 * Ghidra symbol: FUN_1e5dcf35950
 * Signature: undefined FUN_1e5dcf35950(void)
 */

bool FUN_1e5dcf35950(longlong param_1,float param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_1e5dcc1d4b0();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x30) = 0x3b5a740e;
    return 0.0033333334 <= param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf359a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_1e5dd40aa18)(param_1,param_2);
  return (bool)uVar2;
}

