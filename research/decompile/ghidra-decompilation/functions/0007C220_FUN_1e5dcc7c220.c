/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c220
 * RVA: 0x7C220
 * Ghidra symbol: FUN_1e5dcc7c220
 * Signature: noreturn undefined FUN_1e5dcc7c220(void)
 */

void FUN_1e5dcc7c220(undefined8 param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [32];
  undefined1 local_98 [144];
  
  local_c8 = *param_2;
  uStack_c4 = param_2[1];
  uStack_c0 = param_2[2];
  uStack_bc = param_2[3];
  FUN_1e5dcc0ca20(local_b8,param_1);
  FUN_1e5dcc7bbb0(local_98,local_b8,param_3,&local_c8);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_98,&DAT_1e5dd2f1c68);
}

