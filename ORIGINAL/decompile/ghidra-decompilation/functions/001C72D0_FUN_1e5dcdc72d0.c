/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc72d0
 * RVA: 0x1C72D0
 * Ghidra symbol: FUN_1e5dcdc72d0
 * Signature: undefined FUN_1e5dcdc72d0(void)
 */

void FUN_1e5dcdc72d0(undefined8 param_1,float param_2,float param_3,float *param_4,float *param_5,
                    float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 != 0.0) {
    fVar2 = (float)FUN_1e5dd167440(param_1,0x3f800000);
    iVar1 = (int)(fVar2 / 0.16666667);
    fVar3 = (1.0 - param_2) * param_3;
    fVar2 = fVar2 / 0.16666667 - (float)iVar1;
    fVar4 = (1.0 - fVar2 * param_2) * param_3;
    fVar2 = (1.0 - (1.0 - fVar2) * param_2) * param_3;
    switch(iVar1) {
    case 0:
      *param_4 = param_3;
      *param_5 = fVar2;
      *param_6 = fVar3;
      break;
    case 1:
      *param_4 = fVar4;
      *param_5 = param_3;
      *param_6 = fVar3;
      break;
    case 2:
      *param_4 = fVar3;
      *param_5 = param_3;
      *param_6 = fVar2;
      break;
    case 3:
      *param_4 = fVar3;
      *param_5 = fVar4;
      *param_6 = param_3;
      break;
    case 4:
      *param_4 = fVar2;
      *param_5 = fVar3;
      *param_6 = param_3;
      break;
    default:
      *param_4 = param_3;
      *param_5 = fVar3;
      *param_6 = fVar4;
    }
    return;
  }
  *param_6 = param_3;
  *param_5 = param_3;
  *param_4 = param_3;
  return;
}

