/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c490
 * RVA: 0x8C490
 * Ghidra symbol: FUN_1e5dcc8c490
 * Signature: undefined FUN_1e5dcc8c490(void)
 */

undefined8 FUN_1e5dcc8c490(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_98;
  longlong local_90 [3];
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_58;
  longlong local_50 [3];
  longlong local_38;
  longlong local_30;
  longlong local_28;
  
  FUN_1e5dcc8cc80(&local_98,param_1);
  if (param_2 != 0) {
    plVar1 = param_1 + 1;
    plVar2 = param_1 + 5;
    do {
      *param_1 = local_98;
      if (plVar1 != local_90) {
        FUN_1e5dcc8d9b0(plVar1,local_90);
        param_1[4] = local_78;
      }
      if (plVar2 != &local_70) {
        FUN_1e5dcc8d0c0(plVar2,local_70,local_68 - local_70 >> 4);
      }
      cVar5 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(param_2 + 0x10));
      if (cVar5 != '\0') {
        if ((char)param_1[0x19] == '\0') {
          uVar6 = 1;
        }
        else {
          FUN_1e5dcc8cc80(&local_58,param_1);
          lVar7 = *param_1 - local_98;
          for (lVar3 = *(longlong *)(param_2 + 0x28); lVar3 != 0;
              lVar3 = *(longlong *)(lVar3 + 0x28)) {
            *param_1 = local_98;
            if (plVar1 != local_90) {
              FUN_1e5dcc8d9b0(plVar1,local_90);
              param_1[4] = local_78;
            }
            if (plVar2 != &local_70) {
              FUN_1e5dcc8d0c0(plVar2,local_70,local_68 - local_70 >> 4);
            }
            cVar5 = FUN_1e5dcc8af00(param_1,*(undefined8 *)(lVar3 + 0x10));
            if (cVar5 != '\0') {
              lVar4 = *param_1;
              lVar8 = lVar4 - local_98;
              if (lVar7 < lVar8) {
                local_58 = lVar4;
                if (local_50 != plVar1) {
                  FUN_1e5dcc8d9b0(local_50,plVar1);
                  local_38 = param_1[4];
                }
                lVar7 = lVar8;
                if (&local_30 != plVar2) {
                  FUN_1e5dcc8d0c0(&local_30,*plVar2,param_1[6] - *plVar2 >> 4);
                }
              }
            }
          }
          *param_1 = local_58;
          if (param_1 + 1 != local_50) {
            FUN_1e5dcc8d9b0(param_1 + 1,local_50);
            param_1[4] = local_38;
          }
          if (param_1 + 5 != &local_30) {
            FUN_1e5dcc8d0c0(param_1 + 5,local_30,local_28 - local_30 >> 4);
          }
          uVar6 = 1;
          FUN_1e5dcc20360(&local_30);
          FUN_1e5dcc2e490(local_50);
        }
        goto LAB_1e5dcc8c53f;
      }
      param_2 = *(longlong *)(param_2 + 0x28);
    } while (param_2 != 0);
  }
  uVar6 = 0;
LAB_1e5dcc8c53f:
  FUN_1e5dcc20360(&local_70);
  FUN_1e5dcc2e490(local_90);
  return uVar6;
}

