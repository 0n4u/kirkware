/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccad120
 * RVA: 0xAD120
 * Ghidra symbol: FUN_1e5dccad120
 * Signature: undefined FUN_1e5dccad120(void)
 */

undefined4 FUN_1e5dccad120(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 local_228 [64];
  undefined1 local_1e8;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  if (DAT_1e5dd43c64d == '\0') {
    FUN_1e5dce0d050();
  }
  else {
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 8;
    uVar1 = FUN_1e5dcca2320(local_118,local_228);
    FUN_1e5dcca2260(uVar1);
    FUN_1e5dcca2070(local_228);
  }
  return 0;
}

