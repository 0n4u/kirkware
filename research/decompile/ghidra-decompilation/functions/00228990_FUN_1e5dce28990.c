/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce28990
 * RVA: 0x228990
 * Ghidra symbol: FUN_1e5dce28990
 * Signature: undefined FUN_1e5dce28990(void)
 */

void FUN_1e5dce28990(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong local_38 [4];
  int local_18;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == *(int *)(param_2 + 4)) {
    if (iVar3 == 1) {
      if (param_1 != param_2) {
        uVar1 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar1;
        uVar1 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = uVar1;
        return;
      }
    }
    else if (iVar3 == 2) {
      if (param_1 != param_2) {
        uVar1 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar1;
        uVar1 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = uVar1;
        uVar1 = param_1[2];
        param_1[2] = param_2[2];
        param_2[2] = uVar1;
        return;
      }
    }
    else if (iVar3 == 3) {
      if (param_1 != param_2) {
        uVar1 = *param_1;
        uVar4 = param_1[1];
        uVar5 = param_1[2];
        uVar6 = param_1[3];
        uVar7 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar7;
        uVar7 = param_2[3];
        param_1[2] = param_2[2];
        param_1[3] = uVar7;
        *param_2 = uVar1;
        param_2[1] = uVar4;
        param_2[2] = uVar5;
        param_2[3] = uVar6;
        return;
      }
    }
    else {
      if (iVar3 == 4) {
        uVar2 = *(undefined1 *)param_1;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)param_2 = uVar2;
        return;
      }
      if (iVar3 == 5) {
        uVar1 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar1;
        return;
      }
    }
  }
  else {
    FUN_1e5dce285a0(local_38);
    FUN_1e5dce27fc0(param_2);
    FUN_1e5dce285a0(param_2,param_1);
    FUN_1e5dce27fc0(param_1);
    FUN_1e5dce285a0(param_1,local_38);
    if (local_18 == 1) {
      FUN_1e5dce2c760(local_38,local_38,*(undefined8 *)(local_38[0] + 8));
      thunk_FUN_1e5dcd2e250(local_38[0],0x68);
    }
    else {
      if (local_18 == 2) {
        FUN_1e5dce2c420(local_38);
        return;
      }
      if (local_18 == 3) {
        FUN_1e5dcc10ce0(local_38);
        return;
      }
    }
  }
  return;
}

