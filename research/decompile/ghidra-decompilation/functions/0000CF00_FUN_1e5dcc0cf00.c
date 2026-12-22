/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0cf00
 * RVA: 0xCF00
 * Ghidra symbol: FUN_1e5dcc0cf00
 * Signature: undefined FUN_1e5dcc0cf00(void)
 */

void FUN_1e5dcc0cf00(undefined8 param_1,float *param_2,float *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong *plVar5;
  float fVar6;
  float fVar7;
  undefined1 local_68 [16];
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  
  if (DAT_1e5dd2fa570 != '\0') {
    local_58 = (char *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = (char *)FUN_1e5dcc108e0(0x20);
    local_48 = 0x12;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"legit_round_values",0x13);
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
    cVar1 = *(char *)(*plVar5 + 0x30);
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    fVar2 = DAT_1e5dd2fa578;
    if (cVar1 == '\0') {
      *param_2 = DAT_1e5dd2fa578 + *param_2;
      *param_3 = DAT_1e5dd2fa57c + *param_3;
    }
    else {
      fVar6 = (float)FUN_1e5dd0d3330();
      fVar3 = DAT_1e5dd2fa57c;
      fVar7 = (float)FUN_1e5dd0d3330();
      if ((0.01 < ABS(fVar2)) && (ABS(fVar6) < 0.5)) {
        iVar4 = -1;
        if (0.0 < fVar2) {
          iVar4 = 1;
        }
        fVar6 = (float)iVar4;
      }
      if ((0.01 < ABS(fVar3)) && (ABS(fVar7) < 0.5)) {
        iVar4 = -1;
        if (0.0 < fVar3) {
          iVar4 = 1;
        }
        fVar7 = (float)iVar4;
      }
      *param_2 = (float)((int)*param_2 + (int)fVar6);
      *param_3 = (float)((int)*param_3 + (int)fVar7);
    }
  }
  return;
}

