/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce42510
 * RVA: 0x242510
 * Ghidra symbol: FUN_1e5dce42510
 * Signature: undefined FUN_1e5dce42510(void)
 */

void FUN_1e5dce42510(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  if ((param_2 != param_3) && (param_1 != param_2)) {
    fVar1 = *(float *)(param_2[1] + 0x34);
    while (*(float *)(param_1[1] + 0x34) <= fVar1) {
      param_1 = param_1 + 2;
      param_4 = param_4 + -1;
      if (param_1 == param_2) {
        return;
      }
    }
    while (puVar4 = param_3, param_2 != puVar4 + -2) {
      param_3 = puVar4 + -2;
      if (*(float *)(puVar4[-1] + 0x34) <= *(float *)(param_2[-1] + 0x34) &&
          *(float *)(param_2[-1] + 0x34) != *(float *)(puVar4[-1] + 0x34)) {
        if (param_4 != 1) {
          FUN_1e5dce435f0(param_1,fVar1,puVar4,param_4);
          return;
        }
        uVar2 = *param_1;
        uVar3 = param_1[1];
        FUN_1e5dd16b4d0(param_1,fVar1,(longlong)puVar4 - (longlong)param_2);
        param_1 = (undefined8 *)(((longlong)puVar4 - (longlong)param_2) + (longlong)param_1);
        *param_1 = uVar2;
        param_1[1] = uVar3;
        return;
      }
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    FUN_1e5dd16b4d0((longlong)puVar4 - ((longlong)param_2 - (longlong)param_1),param_1,
                    (longlong)param_2 - (longlong)param_1);
    *param_1 = uVar2;
    param_1[1] = uVar3;
  }
  return;
}

