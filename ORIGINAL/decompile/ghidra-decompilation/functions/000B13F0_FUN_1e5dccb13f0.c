/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb13f0
 * RVA: 0xB13F0
 * Ghidra symbol: FUN_1e5dccb13f0
 * Signature: undefined FUN_1e5dccb13f0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5dccb13f0(undefined8 param_1)

{
  double dVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_238 [8];
  undefined1 local_230 [8];
  undefined1 local_228 [64];
  undefined1 local_1e8;
  float local_16c;
  float local_168;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  fVar4 = (float)dVar1;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  fVar5 = (float)dVar1;
  if (DAT_1e5dd43c64d == '\0') {
    uVar6 = FUN_1e5dcca3600(fVar4,DAT_1e5dd2faa50);
    uVar7 = FUN_1e5dcca3600(fVar5,DAT_1e5dd2faa50);
    uVar3 = FUN_1e5dcc3e330(local_230,uVar6,uVar7);
    FUN_1e5dcdd69f0(uVar3);
  }
  else {
    puVar2 = (undefined8 *)FUN_1e5dcc3e330(local_238,fVar4,fVar5);
    _DAT_1e5dd76b398 = *puVar2;
    DAT_1e5dd43c64b = 1;
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 0xf;
    local_16c = fVar4;
    local_168 = fVar5;
    uVar3 = FUN_1e5dcca2320(local_118,local_228);
    FUN_1e5dcca2260(uVar3);
    FUN_1e5dcca2070(local_228);
  }
  return 0;
}

