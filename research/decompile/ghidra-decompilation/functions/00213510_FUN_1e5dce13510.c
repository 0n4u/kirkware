/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce13510
 * RVA: 0x213510
 * Ghidra symbol: FUN_1e5dce13510
 * Signature: undefined FUN_1e5dce13510(void)
 */

void FUN_1e5dce13510(float *param_1,longlong *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int *piVar4;
  float fVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar8 = *(float *)((longlong)param_2 + 0xc);
  if ((param_3 == fVar8) && (param_4 != 0)) {
    FUN_1e5dce12c70(&local_38,param_2,0);
    param_1[1] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = fVar8;
    param_1[2] = local_28 - local_2c;
    *param_1 = local_34;
  }
  else {
    param_1[1] = 0.0;
    FUN_1e5dce12c70(&local_38,param_2,0);
    fVar1 = 0.0;
    fVar7 = 0.0;
    fVar2 = local_24;
    while( true ) {
      fVar5 = fVar1;
      if (((int)param_3 < (int)fVar2) ||
         (((fVar1 = (float)((int)local_24 + (int)fVar5), fVar1 == fVar8 && (0 < (int)fVar8)) &&
          (*(short *)(param_2[4] + -2 + (longlong)(int)fVar8 * 2) != 10)))) goto LAB_1e5dce135ed;
      param_1[1] = local_30 + param_1[1];
      fVar7 = fVar5;
      if (fVar1 == fVar8) break;
      FUN_1e5dce12c70(&local_38,param_2,fVar1);
      fVar2 = (float)((int)local_24 + (int)fVar1);
    }
    local_24 = 0.0;
    fVar5 = fVar1;
LAB_1e5dce135ed:
    *param_1 = local_38;
    param_1[3] = fVar5;
    param_1[4] = local_24;
    param_1[5] = fVar7;
    param_1[2] = local_28 - local_2c;
    if ((int)fVar5 < (int)param_3) {
      lVar6 = (longlong)(int)fVar5 * 2;
      do {
        uVar3 = *(ushort *)(lVar6 + param_2[4]);
        if (uVar3 == 10) {
          fVar8 = -1.0;
        }
        else {
          piVar4 = *(int **)(*param_2 + 0x3d78);
          if ((int)(uint)uVar3 < *piVar4) {
            fVar8 = *(float *)(*(longlong *)(piVar4 + 2) + (ulonglong)uVar3 * 4);
          }
          else {
            fVar8 = (float)piVar4[4];
          }
          fVar8 = (*(float *)(*param_2 + 0x3d80) / (float)piVar4[5]) * fVar8;
        }
        local_38 = local_38 + fVar8;
        fVar5 = (float)((int)fVar5 + 1);
        lVar6 = lVar6 + 2;
        *param_1 = local_38;
      } while ((int)fVar5 < (int)param_3);
    }
  }
  return;
}

