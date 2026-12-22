/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad340
 * RVA: 0x1AD340
 * Ghidra symbol: FUN_1e5dcdad340
 * Signature: undefined FUN_1e5dcdad340(void)
 */

char FUN_1e5dcdad340(char *param_1)

{
  undefined8 uVar1;
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  if (*param_1 == '\x04') {
    return param_1[8];
  }
  FUN_1e5dcc45a80();
  uVar1 = FUN_1e5dcdb1750(local_68);
  FUN_1e5dcc43cd0(local_48,0x12e,uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f18d0);
}

