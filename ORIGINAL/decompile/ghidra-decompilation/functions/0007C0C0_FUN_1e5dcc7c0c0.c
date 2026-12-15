/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c0c0
 * RVA: 0x7C0C0
 * Ghidra symbol: FUN_1e5dcc7c0c0
 * Signature: noreturn undefined FUN_1e5dcc7c0c0(void)
 */

void FUN_1e5dcc7c0c0(void)

{
  undefined4 *puVar1;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8 [16];
  undefined1 local_b8 [32];
  undefined1 local_98 [152];
  
  puVar1 = (undefined4 *)FUN_1e5dcc7a2f0(local_c8);
  local_d8 = *puVar1;
  uStack_d4 = puVar1[1];
  uStack_d0 = puVar1[2];
  uStack_cc = puVar1[3];
  FUN_1e5dcc0ca20(local_b8,"directory_iterator::operator++");
  FUN_1e5dcc7bb00(local_98,local_b8,&local_d8);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_98,&DAT_1e5dd2f1c68);
}

