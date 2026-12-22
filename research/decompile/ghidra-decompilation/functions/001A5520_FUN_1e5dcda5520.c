/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda5520
 * RVA: 0x1A5520
 * Ghidra symbol: FUN_1e5dcda5520
 * Signature: undefined FUN_1e5dcda5520(void)
 */

float FUN_1e5dcda5520(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_38 [14];
  
  pfVar1 = local_38;
  fVar3 = 0.0;
  local_38[4] = 10000.0;
  local_38[0] = 0.0;
  local_38[1] = 2500.0;
  local_38[2] = 5000.0;
  local_38[3] = 7500.0;
  if (param_1 < 0.0) {
    fVar5 = -1.0;
  }
  else {
    fVar5 = 1.0;
  }
  fVar4 = 1e+09;
  do {
    fVar2 = ABS(ABS(param_1) - *pfVar1);
    if (fVar2 < fVar4) {
      fVar3 = *pfVar1;
      fVar4 = fVar2;
    }
    pfVar1 = pfVar1 + 1;
  } while (pfVar1 != local_38 + 5);
  return fVar3 * fVar5;
}

