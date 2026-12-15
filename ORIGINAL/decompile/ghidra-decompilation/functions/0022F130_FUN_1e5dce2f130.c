/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f130
 * RVA: 0x22F130
 * Ghidra symbol: FUN_1e5dce2f130
 * Signature: undefined FUN_1e5dce2f130(void)
 */

float * FUN_1e5dce2f130(longlong param_1,float *param_2)

{
  float fVar1;
  longlong *plVar2;
  longlong *plVar3;
  float *pfVar4;
  longlong *plVar5;
  undefined1 local_18 [16];
  
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = -3.4028235e+38;
  param_2[3] = -3.4028235e+38;
  plVar2 = *(longlong **)(param_1 + 0x2c0);
  for (plVar5 = *(longlong **)(param_1 + 0x2b8); plVar5 != plVar2; plVar5 = plVar5 + 1) {
    plVar3 = (longlong *)*plVar5;
    if ((char)plVar3[2] != '\0') {
      pfVar4 = (float *)(**(code **)(*plVar3 + 0x60))(plVar3,local_18);
      if (*pfVar4 < *param_2) {
        *param_2 = *pfVar4;
      }
      if (pfVar4[1] < param_2[1]) {
        param_2[1] = pfVar4[1];
      }
      fVar1 = pfVar4[2];
      if (param_2[2] <= fVar1 && fVar1 != param_2[2]) {
        param_2[2] = fVar1;
      }
      fVar1 = pfVar4[3];
      if (param_2[3] <= fVar1 && fVar1 != param_2[3]) {
        param_2[3] = fVar1;
      }
    }
  }
  if ((param_2[2] <= *param_2) || (param_2[3] <= param_2[1])) {
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
  }
  return param_2;
}

