/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0268
 * RVA: 0x4A0268
 * Ghidra symbol: FUN_1e5dd0a0268
 * Signature: noreturn undefined FUN_1e5dd0a0268(void)
 */

void FUN_1e5dd0a0268(int param_1)

{
  undefined8 uVar1;
  undefined1 local_38 [48];
  
  uVar1 = FUN_1e5dcc640d0();
  FUN_1e5dd0a0128(local_38,*(undefined4 *)(&DAT_1e5dd1f1c18 + (longlong)param_1 * 4),uVar1,
                  (&PTR_s_device_or_resource_busy_1e5dd1f1be0)[param_1]);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_38,&DAT_1e5dd2f1ae8);
}

