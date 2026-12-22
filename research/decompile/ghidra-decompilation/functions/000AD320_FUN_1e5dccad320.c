/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccad320
 * RVA: 0xAD320
 * Ghidra symbol: FUN_1e5dccad320
 * Signature: undefined FUN_1e5dccad320(void)
 */

undefined4 FUN_1e5dccad320(undefined8 param_1)

{
  double dVar1;
  int iVar2;
  undefined8 uVar3;
  float local_278;
  float local_274;
  undefined1 local_228 [64];
  undefined1 local_1e8;
  float local_16c;
  float local_164;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  iVar2 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar2 == 0) {
    local_278 = 0.0;
  }
  else {
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    local_278 = (float)dVar1;
  }
  iVar2 = (*DAT_1e5dd3ea130)(param_1,2);
  if (iVar2 == 0) {
    local_274 = -1.0;
  }
  else {
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,2);
    local_274 = (float)dVar1;
  }
  if (DAT_1e5dd43c64d == '\0') {
    FUN_1e5dcdd6870(local_278,local_274);
  }
  else {
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 10;
    local_16c = local_278;
    local_164 = local_274;
    uVar3 = FUN_1e5dcca2320(local_118,local_228);
    FUN_1e5dcca2260(uVar3);
    FUN_1e5dcca2070(local_228);
  }
  return 0;
}

