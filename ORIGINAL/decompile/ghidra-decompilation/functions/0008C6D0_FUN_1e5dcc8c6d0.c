/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c6d0
 * RVA: 0x8C6D0
 * Ghidra symbol: FUN_1e5dcc8c6d0
 * Signature: undefined FUN_1e5dcc8c6d0(void)
 */

ulonglong FUN_1e5dcc8c6d0(longlong *param_1,longlong param_2,char param_3,int param_4)

{
  int iVar1;
  longlong *plVar2;
  bool bVar3;
  byte bVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int *piVar7;
  longlong local_78 [2];
  longlong local_68;
  longlong local_60 [3];
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  if (*(int *)(param_2 + 0x34) == 1) {
    uVar5 = FUN_1e5dcc8d720();
    return uVar5;
  }
  bVar4 = 0;
  FUN_1e5dcc8cc80(&local_68,param_1);
  piVar7 = (int *)((ulonglong)*(uint *)(param_2 + 0x30) * 0x10 + param_1[0x10]);
  iVar1 = *piVar7;
  plVar2 = *(longlong **)(piVar7 + 2);
  local_78[0] = *param_1;
  if ((param_4 == 0) || (*plVar2 != local_78[0])) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((*(int *)(param_2 + 0x24) < 0) || (param_4 < *(int *)(param_2 + 0x24))) {
    if (param_4 < *(int *)(param_2 + 0x20)) {
      if (bVar3) {
LAB_1e5dcc8c7b7:
        *piVar7 = param_4 + 1;
        *(longlong **)(piVar7 + 2) = local_78;
        uVar6 = *(undefined8 *)(param_2 + 0x10);
      }
      else {
        uVar6 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10);
      }
      goto LAB_1e5dcc8c866;
    }
    if (param_3 != '\0') {
      if (bVar3) {
        *piVar7 = param_4 + 1;
        *(longlong **)(piVar7 + 2) = local_78;
        bVar4 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(param_2 + 0x10));
        if (bVar4 != 0) goto LAB_1e5dcc8c803;
      }
      else if (1 < param_4) goto LAB_1e5dcc8c87f;
      *piVar7 = iVar1;
      *(longlong **)(piVar7 + 2) = plVar2;
      FUN_1e5dcc8b770(param_1,&local_68);
      goto LAB_1e5dcc8c85e;
    }
    bVar4 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
    if (bVar4 != 0) goto LAB_1e5dcc8c803;
    if (bVar3) {
      FUN_1e5dcc8b770(param_1,&local_68);
      goto LAB_1e5dcc8c7b7;
    }
  }
  else {
LAB_1e5dcc8c85e:
    uVar6 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10);
LAB_1e5dcc8c866:
    bVar4 = FUN_1e5dcc8af00(param_1,uVar6);
    if (bVar4 != 0) goto LAB_1e5dcc8c803;
  }
LAB_1e5dcc8c87f:
  *param_1 = local_68;
  if (param_1 + 1 != local_60) {
    FUN_1e5dcc8d9b0(param_1 + 1,local_60);
    param_1[4] = local_48;
  }
  if (param_1 + 5 != &local_40) {
    FUN_1e5dcc8d0c0(param_1 + 5,local_40,local_38 - local_40 >> 4);
  }
LAB_1e5dcc8c803:
  *piVar7 = iVar1;
  *(longlong **)(piVar7 + 2) = plVar2;
  FUN_1e5dcc20360(&local_40);
  FUN_1e5dcc2e490(local_60);
  return (ulonglong)bVar4;
}

