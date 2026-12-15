/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc08c90
 * RVA: 0x8C90
 * Ghidra symbol: FUN_1e5dcc08c90
 * Signature: undefined FUN_1e5dcc08c90(void)
 */

bool FUN_1e5dcc08c90(undefined8 param_1)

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
  int local_res10 [2];
  int local_res18 [2];
  int local_res20 [2];
  int local_98 [2];
  undefined1 local_90 [16];
  longlong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  
  local_70 = 9;
  uStack_68 = 0xf;
  local_80 = 0x6f665f746967656c;
  uStack_78 = 0x76;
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
LAB_1e5dcc08edb:
    bVar2 = true;
  }
  else {
    cVar1 = FUN_1e5dcc07eb0(param_1,local_res18,local_98,local_res10,local_res20,0,0,0);
    if (cVar1 != '\0') {
      fVar9 = (float)(local_res10[0] / 2);
      fVar8 = ABS(((float)(DAT_1e5dd3d4a5c / 2) - (float)local_res18[0]) - fVar9);
      fVar7 = (float)(local_res20[0] / 2);
      fVar6 = ABS(((float)(DAT_1e5dd3d4a60 / 2) - (float)local_98[0]) - fVar7);
      if ((fVar8 <= fVar9 + fVar3) && (fVar6 <= fVar7 + fVar3)) {
        if ((fVar9 < fVar8) && (fVar7 < fVar6)) {
          dVar4 = (double)FUN_1e5dd0d7ca0((double)(fVar6 - fVar7));
          dVar5 = (double)FUN_1e5dd0d7ca0((double)(fVar8 - fVar9));
          FUN_1e5dd0d7ca0((double)fVar3);
          return (double)(float)(dVar4 + dVar5) <= extraout_XMM0_Qa;
        }
        goto LAB_1e5dcc08edb;
      }
    }
    bVar2 = false;
  }
  return bVar2;
}

