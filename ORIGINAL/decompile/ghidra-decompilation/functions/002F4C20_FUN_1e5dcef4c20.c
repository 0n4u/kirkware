/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef4c20
 * RVA: 0x2F4C20
 * Ghidra symbol: FUN_1e5dcef4c20
 * Signature: undefined FUN_1e5dcef4c20(void)
 */

void FUN_1e5dcef4c20(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  longlong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  
  local_88 = 0xd;
  uStack_80 = 0xf;
  local_98 = 0x7361665f6373696d;
  uStack_90 = 0x706f747374;
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_a8);
  cVar1 = *(char *)(*plVar2 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((((cVar1 != '\0') && (lVar3 = FUN_1e5dcc06cb0(param_2,"m_fFlags"), lVar3 != 0)) &&
      ((*(byte *)(lVar3 + param_2) & 1) != 0)) && ((*(uint *)(param_1 + 0x20) & 0x61a) == 0)) {
    lVar3 = FUN_1e5dcc06cb0(param_2,"m_vecVelocity[0]");
    if (lVar3 == 0) {
      fVar7 = 0.0;
      fVar6 = 0.0;
      fVar4 = 0.0;
    }
    else {
      local_a8 = *(undefined8 *)(lVar3 + param_2);
      fVar6 = *(float *)(lVar3 + 8 + param_2);
      fVar7 = (float)((ulonglong)local_a8 >> 0x20);
      fVar4 = (float)local_a8;
    }
    fVar5 = fVar7 * fVar7 + fVar4 * fVar4;
    fVar4 = fVar6 * fVar6 + fVar5;
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1e5dd1695e0(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    if (5.0 <= fVar4) {
      local_a0 = 0;
      if (fVar5 < 0.0) {
        FUN_1e5dd1695e0(fVar5);
      }
      fVar6 = (float)FUN_1e5dd166610(-fVar6);
      local_a8 = CONCAT44(local_a8._4_4_,fVar6 * 57.295776);
      fVar6 = (float)FUN_1e5dd166610(fVar7);
      local_a8 = CONCAT44(DAT_1e5dd3ce984 - fVar6 * 57.295776,(float)local_a8);
      local_b8 = 0;
      local_b0 = 0;
      FUN_1e5dcc05f00(&local_a8,&local_b8);
      fVar6 = -fVar4 * local_b8._4_4_;
      local_b8._0_4_ = -fVar4 * (float)local_b8;
      if (fVar4 <= 13.0) {
        fVar6 = 0.0;
        local_b8._0_4_ = 0.0;
      }
      *(float *)(param_1 + 0x14) = (float)local_b8;
      *(float *)(param_1 + 0x18) = fVar6;
    }
  }
  return;
}

