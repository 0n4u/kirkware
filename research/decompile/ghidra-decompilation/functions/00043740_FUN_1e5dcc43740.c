/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43740
 * RVA: 0x43740
 * Ghidra symbol: FUN_1e5dcc43740
 * Signature: undefined FUN_1e5dcc43740(void)
 */

longlong FUN_1e5dcc43740(char *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  if (*param_1 == '\x02') {
    return param_2 * 0x10 + **(longlong **)(param_1 + 8);
  }
  FUN_1e5dcc45a80();
  uVar1 = FUN_1e5dcc44d80(local_68);
  FUN_1e5dcc43cd0(local_48,0x131,uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f18d0);
}

