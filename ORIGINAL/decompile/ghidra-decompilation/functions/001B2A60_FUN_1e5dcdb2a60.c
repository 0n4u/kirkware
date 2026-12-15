/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb2a60
 * RVA: 0x1B2A60
 * Ghidra symbol: FUN_1e5dcdb2a60
 * Signature: undefined FUN_1e5dcdb2a60(void)
 */

bool FUN_1e5dcdb2a60(undefined8 param_1,longlong param_2)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  float extraout_XMM0_Da;
  double dVar4;
  double dVar5;
  double extraout_XMM0_Qa;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_res18 [2];
  int local_res20 [2];
  ulonglong in_stack_ffffffffffffff50;
  int local_98;
  int local_94;
  undefined1 local_90 [16];
  longlong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  
  local_70 = 8;
  uStack_68 = 0xf;
  local_80 = 0x766f665f65676172;
  uStack_78 = 0;
  FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_90);
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  fVar3 = (float)FUN_1e5dd1699a0();
  FUN_1e5dd1699a0(DAT_1e5dd769300 * 0.017453292 * 0.5);
  fVar3 = (fVar3 / extraout_XMM0_Da) * DAT_1e5dd769304 * 0.5;
  if (fVar3 <= 0.0) {
LAB_1e5dcdb2cd4:
    bVar2 = true;
  }
  else {
    if (param_2 == 0) {
      cVar1 = FUN_1e5dcc07eb0(param_1,local_res20,&local_94,local_res18,&local_98,
                              in_stack_ffffffffffffff50 & 0xffffffffffffff00,0,0);
    }
    else {
      cVar1 = FUN_1e5dcdb2690(param_2,param_1,local_res20,&local_94,local_res18,&local_98);
    }
    if (cVar1 != '\0') {
      fVar9 = (float)(local_res18[0] / 2);
      fVar8 = ABS(((float)(DAT_1e5dd3d4a5c / 2) - (float)local_res20[0]) - fVar9);
      fVar7 = (float)(local_98 / 2);
      fVar6 = ABS(((float)(DAT_1e5dd3d4a60 / 2) - (float)local_94) - fVar7);
      if ((fVar8 <= fVar9 + fVar3) && (fVar6 <= fVar7 + fVar3)) {
        if ((fVar9 < fVar8) && (fVar7 < fVar6)) {
          dVar4 = (double)FUN_1e5dd0d7ca0((double)(fVar6 - fVar7));
          dVar5 = (double)FUN_1e5dd0d7ca0((double)(fVar8 - fVar9));
          FUN_1e5dd0d7ca0((double)fVar3);
          return (double)(float)(dVar4 + dVar5) <= extraout_XMM0_Qa;
        }
        goto LAB_1e5dcdb2cd4;
      }
    }
    bVar2 = false;
  }
  return bVar2;
}

