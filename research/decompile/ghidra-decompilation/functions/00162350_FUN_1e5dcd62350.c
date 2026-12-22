/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62350
 * RVA: 0x162350
 * Ghidra symbol: FUN_1e5dcd62350
 * Signature: undefined FUN_1e5dcd62350(void)
 */

void FUN_1e5dcd62350(longlong *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong local_res8 [4];
  
  if (((int)param_1[10] == 0) && ((int)param_1[0x11] == 0)) {
    uVar4 = *(uint *)(param_1 + 2);
    if (*(int *)((longlong)param_1 + 100) == 0) {
      lVar5 = (ulonglong)(uVar4 - (int)param_1[1]) + *param_1;
      local_res8[0] = ((ulonglong)*(uint *)((longlong)param_1 + 0x54) - lVar5) + param_1[8];
      if (local_res8[0] != 0) {
        while( true ) {
          iVar3 = (**(code **)param_1[9])((undefined8 *)param_1[9],lVar5,local_res8);
          *(int *)(param_1 + 0x11) = iVar3;
          if (iVar3 != 0) break;
          if (local_res8[0] == 0) goto LAB_1e5dcd62395;
          *(int *)(param_1 + 2) = (int)param_1[2] + (int)local_res8[0];
          uVar4 = (int)param_1[2] - (int)param_1[1];
          if (*(uint *)((longlong)param_1 + 0x5c) < uVar4) {
            return;
          }
          lVar5 = (ulonglong)uVar4 + *param_1;
          local_res8[0] = ((ulonglong)*(uint *)((longlong)param_1 + 0x54) - lVar5) + param_1[8];
          if (local_res8[0] == 0) {
            return;
          }
        }
      }
    }
    else {
      uVar1 = param_1[0xd];
      uVar2 = (uint)uVar1;
      if (~uVar4 <= uVar1) {
        uVar2 = ~uVar4;
      }
      param_1[0xd] = uVar1 - uVar2;
      *(uint *)(param_1 + 2) = uVar2 + uVar4;
      if (uVar1 - uVar2 == 0) {
LAB_1e5dcd62395:
        *(undefined4 *)(param_1 + 10) = 1;
      }
    }
  }
  return;
}

