/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf93d0
 * RVA: 0x1F93D0
 * Ghidra symbol: FUN_1e5dcdf93d0
 * Signature: undefined FUN_1e5dcdf93d0(void)
 */

void FUN_1e5dcdf93d0(longlong param_1,float *param_2,float param_3,float param_4,float param_5,
                    int param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 in_R9;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_88;
  float local_84;
  
  if (param_3 < 0.5) {
    FUN_1e5dcddf1a0(param_1 + 0x78);
  }
  else if (param_6 < 1) {
    if (*(float *)(*(longlong *)(param_1 + 0x38) + 0x1c0) < param_3) {
      iVar3 = (int)(6.2831855 / ABS(param_5 - param_4));
      iVar4 = FUN_1e5dcdf75c0();
      fVar7 = (float)FUN_1e5dd0d37f0(((float)iVar4 * ABS(param_5 - param_4)) / 6.2831855);
      if (iVar3 <= (int)fVar7) {
        iVar3 = (int)fVar7;
      }
      FUN_1e5dcdf9250(param_1,param_2,param_3,param_4,param_5,iVar3);
    }
    else {
      fVar8 = (param_5 * 48.0) / 6.2831855;
      fVar7 = (param_4 * 48.0) / 6.2831855;
      if (param_4 <= param_5) {
        fVar7 = (float)FUN_1e5dd0d37f0();
        iVar3 = (int)fVar7;
        if ((0.0 <= fVar8) || ((float)(int)fVar8 == fVar8)) {
          iVar4 = (int)fVar8;
        }
        else {
          iVar4 = (int)fVar8 + -1;
        }
        iVar6 = (int)(float)iVar4;
        iVar4 = iVar6 - iVar3;
      }
      else {
        iVar3 = (int)fVar7;
        if ((fVar7 < 0.0) && ((float)iVar3 != fVar7)) {
          iVar3 = iVar3 + -1;
        }
        iVar3 = (int)(float)iVar3;
        fVar7 = (float)FUN_1e5dd0d37f0();
        iVar6 = (int)fVar7;
        iVar4 = iVar3 - iVar6;
      }
      iVar5 = 0;
      if (-1 < iVar4) {
        iVar5 = iVar4;
      }
      bVar1 = 1e-05 <= ABS(((float)iVar3 * 3.1415927 + (float)iVar3 * 3.1415927) / 48.0 - param_4);
      bVar2 = 1e-05 <= ABS(param_5 - ((float)iVar6 * 3.1415927 + (float)iVar6 * 3.1415927) / 48.0);
      FUN_1e5dcddf040(param_1 + 0x78,(uint)bVar2 + bVar1 + 1 + *(int *)(param_1 + 0x78) + iVar5);
      if (bVar1) {
        fVar7 = (float)FUN_1e5dd166ed0();
        local_88 = fVar7 * param_3 + *param_2;
        fVar7 = (float)FUN_1e5dd169290();
        local_84 = fVar7 * param_3 + param_2[1];
        FUN_1e5dcddf1a0(param_1 + 0x78,&local_88);
      }
      if (0 < iVar5) {
        FUN_1e5dcdf8fb0(param_1,param_2,param_3,iVar3,iVar6);
      }
      if (bVar2) {
        fVar7 = (float)FUN_1e5dd166ed0();
        local_88 = fVar7 * param_3 + *param_2;
        fVar7 = (float)FUN_1e5dd169290();
        local_84 = fVar7 * param_3 + param_2[1];
        FUN_1e5dcddf1a0(param_1 + 0x78,&local_88);
      }
    }
  }
  else {
    FUN_1e5dcdf9250(param_1,param_2,param_3,in_R9,param_5,param_6);
  }
  return;
}

