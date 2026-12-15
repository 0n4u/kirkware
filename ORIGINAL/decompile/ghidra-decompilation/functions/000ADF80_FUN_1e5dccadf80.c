/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccadf80
 * RVA: 0xADF80
 * Ghidra symbol: FUN_1e5dccadf80
 * Signature: undefined FUN_1e5dccadf80(void)
 */

undefined4 FUN_1e5dccadf80(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_228 [64];
  undefined1 local_1e8;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  if (DAT_1e5dd43c64d == '\0') {
    cVar1 = FUN_1e5dcc4af50(&DAT_1e5dd76b3a0);
    if (cVar1 == '\0') {
      FUN_1e5dcc4acb0(&DAT_1e5dd76b3a0);
      FUN_1e5dcdc7b50(2);
      FUN_1e5dcdcdc50();
      FUN_1e5dcdcdc50();
    }
  }
  else {
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 0x17;
    uVar2 = FUN_1e5dcca2320(local_118,local_228);
    FUN_1e5dcca2260(uVar2);
    FUN_1e5dcca2070(local_228);
  }
  return 0;
}

