/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d720
 * RVA: 0x8D720
 * Ghidra symbol: FUN_1e5dcc8d720
 * Signature: undefined FUN_1e5dcc8d720(void)
 */

char FUN_1e5dcc8d720(longlong *param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  bool bVar8;
  longlong *local_res8;
  longlong local_b8;
  longlong local_b0 [3];
  longlong local_98;
  longlong local_90 [3];
  longlong local_78;
  longlong local_70 [3];
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  iVar6 = 0;
  FUN_1e5dcc8cc80(&local_78,param_1);
  if (0 < *(int *)(param_2 + 0x20)) {
    do {
      lVar7 = *param_1;
      cVar3 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(param_2 + 0x10));
      if (cVar3 == '\0') {
        *param_1 = local_78;
        if (param_1 + 1 != local_70) {
          FUN_1e5dcc8d9b0(param_1 + 1,local_70);
          param_1[4] = local_58;
        }
        if (param_1 + 5 != &local_50) {
          FUN_1e5dcc8d0c0(param_1 + 5,local_50,local_48 - local_50 >> 4);
        }
        cVar3 = '\0';
        goto LAB_1e5dcc8d96b;
      }
      if (lVar7 == *param_1) {
        iVar6 = *(int *)(param_2 + 0x20) + -1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_2 + 0x20));
  }
  FUN_1e5dcc8cc80(&local_b8,param_1);
  cVar3 = '\0';
  lVar7 = *param_1;
  cVar4 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
  if (cVar4 != '\0') {
    if (param_3 == '\0') {
LAB_1e5dcc8d93b:
      cVar3 = '\x01';
      goto LAB_1e5dcc8d958;
    }
    local_b8 = *param_1;
    if (local_b0 != param_1 + 1) {
      FUN_1e5dcc8d9b0(local_b0,param_1 + 1);
      local_98 = param_1[4];
    }
    if (local_90 != param_1 + 5) {
      lVar1 = param_1[5];
      FUN_1e5dcc8d0c0(local_90,lVar1,param_1[6] - lVar1 >> 4);
    }
    cVar3 = '\x01';
  }
  do {
    local_res8 = (longlong *)(param_2 + 0x28);
    if ((*(int *)(param_2 + 0x24) != -1) &&
       (bVar8 = *(int *)(param_2 + 0x24) <= iVar6, iVar6 = iVar6 + 1, bVar8)) break;
    *param_1 = lVar7;
    plVar5 = param_1 + 1;
    if (plVar5 != local_70) {
      FUN_1e5dcc8d9b0(plVar5,local_70);
      param_1[4] = local_58;
    }
    cVar4 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(param_2 + 0x10));
    if (cVar4 == '\0') break;
    lVar1 = *param_1;
    cVar4 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(*local_res8 + 0x10));
    if (cVar4 != '\0') {
      if (param_3 == '\0') goto LAB_1e5dcc8d93b;
      local_b8 = *param_1;
      if (local_b0 != plVar5) {
        FUN_1e5dcc8d9b0(local_b0,plVar5);
        local_98 = param_1[4];
      }
      if (local_90 != param_1 + 5) {
        lVar2 = param_1[5];
        FUN_1e5dcc8d0c0(local_90,lVar2,param_1[6] - lVar2 >> 4);
      }
      cVar3 = '\x01';
    }
    bVar8 = lVar7 != lVar1;
    lVar7 = lVar1;
  } while (bVar8);
  plVar5 = &local_b8;
  if (cVar3 == '\0') {
    plVar5 = &local_78;
  }
  FUN_1e5dcc8b770(param_1,plVar5);
LAB_1e5dcc8d958:
  FUN_1e5dcc20360(local_90);
  FUN_1e5dcc2e490(local_b0);
LAB_1e5dcc8d96b:
  FUN_1e5dcc20360(&local_50);
  FUN_1e5dcc2e490(local_70);
  return cVar3;
}

