/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6310
 * RVA: 0xD6310
 * Ghidra symbol: FUN_1e5dccd6310
 * Signature: noreturn undefined FUN_1e5dccd6310(void)
 */

void FUN_1e5dccd6310(undefined4 *param_1,undefined8 param_2)

{
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38 [56];
  
  local_48 = *param_1;
  uStack_44 = param_1[1];
  uStack_40 = param_1[2];
  uStack_3c = param_1[3];
  FUN_1e5dcc2ec20(local_38,&local_48,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe060(local_38);
}

