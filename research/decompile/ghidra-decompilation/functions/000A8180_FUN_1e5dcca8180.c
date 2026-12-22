/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca8180
 * RVA: 0xA8180
 * Ghidra symbol: FUN_1e5dcca8180
 * Signature: undefined FUN_1e5dcca8180(void)
 */

undefined4 FUN_1e5dcca8180(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_250 [40];
  undefined1 local_228 [64];
  undefined1 local_1e8;
  undefined1 local_1e0 [200];
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_250,param_1,1);
  if (DAT_1e5dd43c64d == '\0') {
    uVar1 = FUN_1e5dcc0f3c0(local_250);
    FUN_1e5dce087f0(uVar1,0);
    thunk_FUN_1e5dcc10ce0(local_250);
  }
  else {
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 0;
    FUN_1e5dcc2a060(local_1e0,local_250);
    uVar1 = FUN_1e5dcca2320(local_118,local_228);
    FUN_1e5dcca2260(uVar1);
    FUN_1e5dcca2070(local_228);
    thunk_FUN_1e5dcc10ce0(local_250);
  }
  return 0;
}

