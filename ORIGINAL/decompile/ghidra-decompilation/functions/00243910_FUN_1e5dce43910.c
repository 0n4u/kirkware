/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce43910
 * RVA: 0x243910
 * Ghidra symbol: FUN_1e5dce43910
 * Signature: undefined FUN_1e5dce43910(void)
 */

void FUN_1e5dce43910(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 local_res20;
  
  local_res20 = param_4;
  cVar6 = FUN_1e5dce340e0(&local_res20,param_2[1],param_1[1]);
  if (cVar6 != '\0') {
    uVar1 = *(undefined4 *)((longlong)param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 1);
    uVar3 = *(undefined4 *)((longlong)param_1 + 0xc);
    uVar4 = *param_2;
    uVar5 = param_2[1];
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    *param_1 = uVar4;
    param_1[1] = uVar5;
  }
  cVar6 = FUN_1e5dce340e0(&local_res20,*(undefined8 *)(param_3 + 2),param_2[1]);
  if (cVar6 != '\0') {
    uVar1 = *(undefined4 *)((longlong)param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 1);
    uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
    uVar7 = *param_3;
    uVar8 = param_3[1];
    uVar9 = param_3[2];
    uVar10 = param_3[3];
    *param_3 = *(undefined4 *)param_2;
    param_3[1] = uVar1;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
    *(undefined4 *)param_2 = uVar7;
    *(undefined4 *)((longlong)param_2 + 4) = uVar8;
    *(undefined4 *)(param_2 + 1) = uVar9;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar10;
    cVar6 = FUN_1e5dce340e0(&local_res20,param_2[1],param_1[1]);
    if (cVar6 != '\0') {
      uVar4 = param_1[1];
      *param_2 = *param_1;
      param_2[1] = uVar4;
      *(undefined4 *)param_1 = uVar7;
      *(undefined4 *)((longlong)param_1 + 4) = uVar8;
      *(undefined4 *)(param_1 + 1) = uVar9;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar10;
    }
  }
  return;
}

