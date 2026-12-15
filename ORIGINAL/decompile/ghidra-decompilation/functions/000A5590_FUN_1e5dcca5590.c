/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca5590
 * RVA: 0xA5590
 * Ghidra symbol: FUN_1e5dcca5590
 * Signature: undefined FUN_1e5dcca5590(void)
 */

undefined8 FUN_1e5dcca5590(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_78;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  lVar1 = FUN_1e5dcc0f360(param_2,&DAT_1e5dd263ff8,0);
  if (lVar1 != -1) {
    local_78 = FUN_1e5dcc36ae0(param_2,local_48,0,lVar1);
  }
  else {
    local_78 = FUN_1e5dcc0f400(local_28,param_2);
  }
  FUN_1e5dcc0f400(param_1,local_78);
  if (lVar1 != -1) {
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  return param_1;
}

