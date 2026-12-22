/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce7d80
 * RVA: 0xE7D80
 * Ghidra symbol: FUN_1e5dcce7d80
 * Signature: undefined FUN_1e5dcce7d80(void)
 */

void FUN_1e5dcce7d80(undefined8 *param_1)

{
  undefined1 local_30 [48];
  
  *param_1 = &PTR_LAB_1e5dd267770;
  FUN_1e5dcc0ca20(local_30,&DAT_1e5dd243c45);
  FUN_1e5dcce8160(param_1,local_30);
  thunk_FUN_1e5dcc10ce0(local_30);
  FUN_1e5dd0aabc0(param_1 + 0x13,1000,&DAT_1e5dd2f8e88);
  FUN_1e5dcd02ea0(param_1 + 0x103);
  FUN_1e5dd0a79a0(param_1 + 0x13);
  FUN_1e5dcce6ad0(param_1 + 0x11);
  thunk_FUN_1e5dcc10ce0(param_1 + 0xd);
  thunk_FUN_1e5dcc10ce0(param_1 + 9);
  thunk_FUN_1e5dcc10ce0(param_1 + 5);
  thunk_FUN_1e5dcc10ce0(param_1 + 1);
  return;
}

