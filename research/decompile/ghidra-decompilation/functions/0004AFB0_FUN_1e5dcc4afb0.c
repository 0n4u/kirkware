/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4afb0
 * RVA: 0x4AFB0
 * Ghidra symbol: FUN_1e5dcc4afb0
 * Signature: undefined FUN_1e5dcc4afb0(void)
 */

void FUN_1e5dcc4afb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*(float *)((longlong)param_1 + 0x24) <= *(float *)((longlong)param_2 + 0x24) &&
      *(float *)((longlong)param_2 + 0x24) != *(float *)((longlong)param_1 + 0x24)) {
    uVar2 = param_1[1];
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    uVar1 = param_2[4];
    *param_2 = *param_1;
    param_2[1] = uVar2;
    uVar2 = param_1[3];
    param_2[2] = param_1[2];
    param_2[3] = uVar2;
    param_2[4] = param_1[4];
    *param_1 = uVar3;
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    param_1[3] = uVar6;
    param_1[4] = uVar1;
  }
  if (*(float *)((longlong)param_2 + 0x24) <= *(float *)((longlong)param_3 + 0x24) &&
      *(float *)((longlong)param_3 + 0x24) != *(float *)((longlong)param_2 + 0x24)) {
    uVar2 = param_2[1];
    uVar3 = *param_3;
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar6 = param_3[3];
    uVar1 = param_3[4];
    *param_3 = *param_2;
    param_3[1] = uVar2;
    uVar2 = param_2[3];
    param_3[2] = param_2[2];
    param_3[3] = uVar2;
    param_3[4] = param_2[4];
    *param_2 = uVar3;
    param_2[1] = uVar4;
    param_2[2] = uVar5;
    param_2[3] = uVar6;
    param_2[4] = uVar1;
    if (*(float *)((longlong)param_1 + 0x24) <= *(float *)((longlong)param_2 + 0x24) &&
        *(float *)((longlong)param_2 + 0x24) != *(float *)((longlong)param_1 + 0x24)) {
      uVar2 = param_1[1];
      *param_2 = *param_1;
      param_2[1] = uVar2;
      uVar2 = param_1[3];
      param_2[2] = param_1[2];
      param_2[3] = uVar2;
      param_2[4] = param_1[4];
      *param_1 = uVar3;
      param_1[1] = uVar4;
      param_1[2] = uVar5;
      param_1[3] = uVar6;
      param_1[4] = uVar1;
    }
  }
  return;
}

