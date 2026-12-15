/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca1880
 * RVA: 0xA1880
 * Ghidra symbol: FUN_1e5dcca1880
 * Signature: undefined FUN_1e5dcca1880(void)
 */

void FUN_1e5dcca1880(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 local_res20 [2];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_res20[0] = param_4;
  FUN_1e5dcc29aa0(local_58,param_1,param_3,param_4,0);
  FUN_1e5dcccd0e0(local_60,local_res20,&stack0x00000028);
  uVar1 = FUN_1e5dcc0e560(local_30,param_2,&DAT_1e5dd2643d4);
  FUN_1e5dcc5f9f0(local_50,uVar1,param_3);
  thunk_FUN_1e5dcc10ce0(local_30);
  uVar1 = FUN_1e5dcccdf30(param_1 + 0x228,local_50);
  FUN_1e5dcccd0d0(uVar1,local_60);
  thunk_FUN_1e5dcc10ce0(local_50);
  FUN_1e5dcc29a90(local_58);
  return;
}

