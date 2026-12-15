/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbca90
 * RVA: 0xBCA90
 * Ghidra symbol: FUN_1e5dccbca90
 * Signature: undefined FUN_1e5dccbca90(void)
 */

undefined4 FUN_1e5dccbca90(undefined8 param_1)

{
  char cVar1;
  undefined8 local_30;
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  cVar1 = FUN_1e5dcc0f3a0(local_28);
  if (cVar1 == '\0') {
    local_30 = FUN_1e5dcc0f3c0(local_28);
  }
  else {
    local_30 = 0;
  }
  FUN_1e5dcda1a70(local_30);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 0;
}

