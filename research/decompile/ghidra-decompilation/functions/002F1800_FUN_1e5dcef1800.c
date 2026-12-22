/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef1800
 * RVA: 0x2F1800
 * Ghidra symbol: FUN_1e5dcef1800
 * Signature: undefined FUN_1e5dcef1800(void)
 */

void FUN_1e5dcef1800(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  
  cVar9 = FUN_1e5dcc2e140(param_2,param_1);
  if (cVar9 < '\0') {
    if (param_2 != param_1) {
      uVar2 = *(undefined4 *)((longlong)param_1 + 4);
      uVar3 = *(undefined4 *)(param_1 + 1);
      uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
      uVar1 = *param_2;
      uVar5 = param_2[1];
      uVar6 = param_2[2];
      uVar7 = param_2[3];
      *(undefined4 *)param_2 = *(undefined4 *)param_1;
      *(undefined4 *)((longlong)param_2 + 4) = uVar2;
      *(undefined4 *)(param_2 + 1) = uVar3;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
      uVar8 = param_1[3];
      param_2[2] = param_1[2];
      param_2[3] = uVar8;
      *param_1 = uVar1;
      param_1[1] = uVar5;
      param_1[2] = uVar6;
      param_1[3] = uVar7;
    }
    uVar1 = param_2[4];
    param_2[4] = param_1[4];
    param_1[4] = uVar1;
  }
  cVar9 = FUN_1e5dcc2e140(param_3,param_2);
  if (cVar9 < '\0') {
    if (param_3 != param_2) {
      uVar2 = *(undefined4 *)((longlong)param_2 + 4);
      uVar3 = *(undefined4 *)(param_2 + 1);
      uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
      uVar1 = *param_3;
      uVar5 = param_3[1];
      uVar6 = param_3[2];
      uVar7 = param_3[3];
      *(undefined4 *)param_3 = *(undefined4 *)param_2;
      *(undefined4 *)((longlong)param_3 + 4) = uVar2;
      *(undefined4 *)(param_3 + 1) = uVar3;
      *(undefined4 *)((longlong)param_3 + 0xc) = uVar4;
      uVar8 = param_2[3];
      param_3[2] = param_2[2];
      param_3[3] = uVar8;
      *param_2 = uVar1;
      param_2[1] = uVar5;
      param_2[2] = uVar6;
      param_2[3] = uVar7;
    }
    uVar1 = param_3[4];
    param_3[4] = param_2[4];
    param_2[4] = uVar1;
    cVar9 = FUN_1e5dcc2e140(param_2,param_1);
    if (cVar9 < '\0') {
      if (param_2 != param_1) {
        uVar1 = param_1[1];
        uVar5 = *param_2;
        uVar6 = param_2[1];
        uVar7 = param_2[2];
        uVar8 = param_2[3];
        *param_2 = *param_1;
        param_2[1] = uVar1;
        uVar1 = param_1[3];
        param_2[2] = param_1[2];
        param_2[3] = uVar1;
        *param_1 = uVar5;
        param_1[1] = uVar6;
        param_1[2] = uVar7;
        param_1[3] = uVar8;
      }
      uVar1 = param_2[4];
      param_2[4] = param_1[4];
      param_1[4] = uVar1;
    }
  }
  return;
}

