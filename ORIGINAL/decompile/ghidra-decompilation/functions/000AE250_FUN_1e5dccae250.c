/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccae250
 * RVA: 0xAE250
 * Ghidra symbol: FUN_1e5dccae250
 * Signature: undefined FUN_1e5dccae250(void)
 */

undefined4 FUN_1e5dccae250(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  int local_268;
  int local_264;
  undefined1 local_228 [64];
  undefined1 local_1e8;
  int local_160;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  iVar1 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar1 == 0) {
    local_264 = 1;
  }
  else {
    dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    if ((int)dVar3 < 1) {
      local_268 = 1;
    }
    else {
      dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,1);
      local_268 = (int)dVar3;
    }
    local_264 = local_268;
  }
  if (DAT_1e5dd43c64d == '\0') {
    FUN_1e5dcdc79e0(local_264);
  }
  else {
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 0x19;
    local_160 = local_264;
    uVar2 = FUN_1e5dcca2320(local_118,local_228);
    FUN_1e5dcca2260(uVar2);
    FUN_1e5dcca2070(local_228);
  }
  return 0;
}

