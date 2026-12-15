/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc434b0
 * RVA: 0x434B0
 * Ghidra symbol: FUN_1e5dcc434b0
 * Signature: undefined FUN_1e5dcc434b0(void)
 */

undefined1 * FUN_1e5dcc434b0(undefined8 *param_1)

{
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  switch(*(undefined1 *)*param_1) {
  case 0:
    FUN_1e5dcc0ca20(local_68,"cannot get value");
    FUN_1e5dcc44b00(local_48,0xd6,local_68);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1910);
  case 1:
    return (undefined1 *)(param_1[1] + 0x40);
  case 2:
    return (undefined1 *)param_1[2];
  }
  if (param_1[3] == 0) {
    return (undefined1 *)*param_1;
  }
  FUN_1e5dcc0ca20(local_68,"cannot get value");
  FUN_1e5dcc44b00(local_48,0xd6,local_68);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1910);
}

