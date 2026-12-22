/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb8890
 * RVA: 0xB8890
 * Ghidra symbol: FUN_1e5dccb8890
 * Signature: undefined FUN_1e5dccb8890(void)
 */

undefined4 FUN_1e5dccb8890(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_38 [8];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  uVar1 = FUN_1e5dcc28f30(local_30,0,10);
  FUN_1e5dcc93400(local_38,uVar1,1,1);
  FUN_1e5dcea6940(local_38);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 0;
}

