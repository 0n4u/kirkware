/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccab230
 * RVA: 0xAB230
 * Ghidra symbol: FUN_1e5dccab230
 * Signature: undefined FUN_1e5dccab230(void)
 */

bool FUN_1e5dccab230(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  float fVar3;
  
  cVar1 = FUN_1e5dcdca450(0);
  if (cVar1 != '\0') {
    FUN_1e5dcdd7b60();
    fVar3 = (float)FUN_1e5dcdd3950();
    FUN_1e5dcdd3340(fVar3 * 35.0);
    uVar2 = FUN_1e5dcc0f3c0(param_1);
    FUN_1e5dce087f0(uVar2,0);
    FUN_1e5dcdd33e0();
    thunk_FUN_1e5dcdd2910();
  }
  return cVar1 != '\0';
}

