/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca990
 * RVA: 0x1CA990
 * Ghidra symbol: FUN_1e5dcdca990
 * Signature: undefined FUN_1e5dcdca990(void)
 */

void FUN_1e5dcdca990(int *param_1,int param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  short sVar2;
  int *piVar3;
  
  sVar2 = (short)param_1[2];
  piVar3 = param_1 + (longlong)sVar2 * 2 + 3;
  if (param_1[(longlong)sVar2 * 2 + 3] != param_2) {
    lVar1 = (longlong)(sVar2 + 1);
    sVar2 = (short)(sVar2 + 1) +
            ((short)((ulonglong)(lVar1 * 0x2aaaaaab) >> 0x20) +
            (short)((lVar1 / 6 + (lVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
    *(short *)(param_1 + 2) = sVar2;
    piVar3 = param_1 + (longlong)sVar2 * 2 + 3;
    *piVar3 = param_2;
    piVar3[1] = 0;
  }
  if (param_4 != -1) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    *param_1 = *param_1 + 1;
    return;
  }
  *(short *)((longlong)piVar3 + 6) = *(short *)((longlong)piVar3 + 6) + 1;
  param_1[1] = param_1[1] + 1;
  return;
}

