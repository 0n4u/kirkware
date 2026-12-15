/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6c620
 * RVA: 0x26C620
 * Ghidra symbol: FUN_1e5dce6c620
 * Signature: noreturn undefined FUN_1e5dce6c620(void)
 */

void FUN_1e5dce6c620(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined1 local_58 [32];
  undefined1 local_38 [48];
  
  uVar1 = FUN_1e5dce73b40(param_1,local_58,param_2);
  FUN_1e5dce44da0(local_38,uVar1,param_2,0);
  thunk_FUN_1e5dcc10ce0(local_58);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dce44e20(local_38);
}

