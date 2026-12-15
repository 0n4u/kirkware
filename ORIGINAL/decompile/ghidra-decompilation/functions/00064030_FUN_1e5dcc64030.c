/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64030
 * RVA: 0x64030
 * Ghidra symbol: FUN_1e5dcc64030
 * Signature: noreturn undefined FUN_1e5dcc64030(void)
 */

void FUN_1e5dcc64030(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [56];
  
  puVar1 = (undefined4 *)FUN_1e5dcc63f30(local_48,param_1);
  local_58 = *puVar1;
  uStack_54 = puVar1[1];
  uStack_50 = puVar1[2];
  uStack_4c = puVar1[3];
  FUN_1e5dcc63f50(local_38,&local_58);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_38,&DAT_1e5dd2f1ae8);
}

