/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca02b0
 * RVA: 0xA02B0
 * Ghidra symbol: FUN_1e5dcca02b0
 * Signature: undefined FUN_1e5dcca02b0(void)
 */

undefined8
FUN_1e5dcca02b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0e560(local_30,param_2,&DAT_1e5dd2643d4,param_4,0);
  FUN_1e5dcc35a60(param_1,uVar1,"child_open");
  thunk_FUN_1e5dcc10ce0(local_30);
  return param_1;
}

