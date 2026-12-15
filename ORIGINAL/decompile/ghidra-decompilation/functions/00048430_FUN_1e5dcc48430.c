/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc48430
 * RVA: 0x48430
 * Ghidra symbol: FUN_1e5dcc48430
 * Signature: undefined FUN_1e5dcc48430(void)
 */

undefined1
FUN_1e5dcc48430(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_48 [72];
  
  *(undefined1 *)(param_1 + 0x28) = 1;
  if (*(char *)(param_1 + 0x29) == '\0') {
    return 0;
  }
  FUN_1e5dcc45ec0(local_48,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1890);
}

