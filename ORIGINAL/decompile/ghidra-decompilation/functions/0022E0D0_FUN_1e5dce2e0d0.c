/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2e0d0
 * RVA: 0x22E0D0
 * Ghidra symbol: FUN_1e5dce2e0d0
 * Signature: undefined FUN_1e5dce2e0d0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce2e2be) */

undefined8
FUN_1e5dce2e0d0(undefined8 param_1,float param_2,float param_3,float param_4,float param_5,
               float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  param_3 = param_3 / param_2;
  fVar1 = (float)FUN_1e5dd168060(param_3,0x40000000);
  fVar6 = ((param_4 / param_2) * 3.0 - fVar1) / 9.0;
  fVar1 = (float)FUN_1e5dd168060(param_3,0x40400000);
  fVar5 = ((param_3 * 9.0 * (param_4 / param_2) - (param_5 / param_2) * 27.0) - (fVar1 + fVar1)) /
          54.0;
  fVar2 = (float)FUN_1e5dd168060(fVar6,0x40400000);
  fVar1 = (float)FUN_1e5dd168060(fVar5,0x40000000);
  fVar1 = fVar1 + fVar2;
  if (fVar1 < 0.0) {
    fVar2 = -fVar2;
    if (fVar2 < 0.0) {
      fVar2 = (float)FUN_1e5dd1695e0(fVar2);
    }
    else {
      fVar2 = SQRT(fVar2);
    }
    fVar1 = (float)FUN_1e5dd166180(fVar5 / fVar2);
    fVar6 = -fVar6;
    param_3 = param_3 / 3.0;
    if (fVar6 < 0.0) {
      fVar6 = (float)FUN_1e5dd1695e0(fVar6);
    }
    else {
      fVar6 = SQRT(fVar6);
    }
    fVar6 = fVar6 + fVar6;
    fVar2 = (float)FUN_1e5dd166ed0(fVar1 / 3.0);
    *param_6 = fVar2 * fVar6 - param_3;
    fVar2 = (float)FUN_1e5dd166ed0((fVar1 + 6.2831855) / 3.0);
    param_6[1] = fVar2 * fVar6 - param_3;
    fVar1 = (float)FUN_1e5dd166ed0((fVar1 + 12.566371) / 3.0);
    param_6[2] = fVar1 * fVar6 - param_3;
  }
  else {
    if (fVar1 < 0.0) {
      fVar1 = (float)FUN_1e5dd1695e0(fVar1);
    }
    else {
      fVar1 = SQRT(fVar1);
    }
    fVar2 = -1.0;
    if (0.0 <= fVar1 + fVar5) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = -1.0;
    }
    fVar3 = (float)FUN_1e5dd168060(ABS(fVar1 + fVar5),0x3eaaaaab);
    if (0.0 <= fVar5 - fVar1) {
      fVar2 = 1.0;
    }
    fVar1 = (float)FUN_1e5dd168060(ABS(fVar5 - fVar1),0x3eaaaaab);
    fVar5 = fVar1 * fVar2 + fVar3 * fVar6;
    fVar4 = -param_3 / 3.0 - fVar5 * 0.5;
    param_6[1] = fVar4;
    param_6[2] = fVar4;
    *param_6 = fVar5 - param_3 / 3.0;
    if (ABS((fVar3 * fVar6 - fVar1 * fVar2) * 1.7320508 * 0.5) != 0.0) {
      return 1;
    }
  }
  return 3;
}

