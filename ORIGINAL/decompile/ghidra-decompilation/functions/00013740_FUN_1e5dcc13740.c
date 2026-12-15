/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc13740
 * RVA: 0x13740
 * Ghidra symbol: FUN_1e5dcc13740
 * Signature: undefined FUN_1e5dcc13740(void)
 */

undefined8 FUN_1e5dcc13740(undefined8 param_1,double param_2,undefined1 *param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float extraout_XMM0_Da;
  float local_58 [20];
  
  fVar7 = (float)FUN_1e5dcc13290();
  local_58[0] = fVar7;
  plVar2 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x48))(plVar2,0);
    fVar7 = extraout_XMM0_Da + fVar7;
    local_58[0] = fVar7;
  }
  if (fVar7 < 1.0) {
    local_58[2] = 1.0;
    local_58[1] = 0.0;
    pfVar4 = local_58 + 1;
    if (0.0 <= fVar7) {
      pfVar4 = local_58;
    }
    pfVar5 = local_58 + 2;
    if (fVar7 <= 1.0) {
      pfVar5 = pfVar4;
    }
    iVar1 = FUN_1e5dcc136a0();
    iVar6 = (int)(param_2 / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
    fVar7 = (float)((double)(iVar1 - iVar6) * *(double *)(DAT_1e5dd3ea8b8 + 0x28));
    if (fVar7 < 1.0) {
      iVar1 = FUN_1e5dcc136a0();
      if (ABS((float)((double)*pfVar5 -
                     (double)(iVar1 - iVar6) * *(double *)(DAT_1e5dd3ea8b8 + 0x28))) <= 0.2) {
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 0;
        }
        uVar3 = 1;
      }
      else if (fVar7 < 0.0) {
        uVar3 = 0;
      }
      else {
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 1;
        }
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

