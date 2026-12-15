/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03bb0
 * RVA: 0x103BB0
 * Ghidra symbol: FUN_1e5dcd03bb0
 * Signature: undefined FUN_1e5dcd03bb0(void)
 */

void FUN_1e5dcd03bb0(longlong param_1)

{
  undefined1 local_28 [40];
  
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    return;
  }
  FUN_1e5dccd9bf0(local_28,"connection already moved");
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_28,&DAT_1e5dd2f1de0);
}

