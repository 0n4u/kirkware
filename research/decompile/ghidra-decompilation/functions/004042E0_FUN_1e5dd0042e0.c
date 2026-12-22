/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0042e0
 * RVA: 0x4042E0
 * Ghidra symbol: FUN_1e5dd0042e0
 * Signature: undefined FUN_1e5dd0042e0(void)
 */

undefined8
FUN_1e5dd0042e0(longlong param_1,undefined8 param_2,int param_3,int *param_4,undefined8 *param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  int local_res8 [2];
  undefined1 local_28 [16];
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (param_3 == 2) {
      lVar2 = *(longlong *)(lVar1 + 0x20);
      iVar7 = -1;
      if ((lVar2 != 0) && (plVar3 = *(longlong **)(lVar2 + 0x28), plVar3 != (longlong *)0x0)) {
        iVar4 = (**(code **)(*plVar3 + 0x70))(plVar3,param_2,2,local_res8,0);
        if (iVar4 == 0) {
          iVar7 = -1;
          if (-1 < local_res8[0]) {
            iVar7 = local_res8[0];
          }
        }
      }
      lVar1 = *(longlong *)(lVar1 + 0x28);
      if ((lVar1 != 0) && (plVar3 = *(longlong **)(lVar1 + 0x28), plVar3 != (longlong *)0x0)) {
        iVar4 = (**(code **)(*plVar3 + 0x70))(plVar3,param_2,2,local_res8,0);
        if (((iVar4 == 0) && (-1 < local_res8[0])) && ((iVar7 < 0 || (local_res8[0] < iVar7)))) {
          iVar7 = local_res8[0];
        }
      }
      *param_4 = iVar7;
      FUN_1e5dcfe91e0(param_2,param_1,"query connect reply: %dms",iVar7);
      return 0;
    }
    if (param_3 == 4) {
      uVar8 = 4;
    }
    else {
      if (param_3 != 5) goto LAB_1e5dd00440a;
      uVar8 = 5;
    }
    puVar5 = (undefined8 *)FUN_1e5dd005420(local_28,param_1,param_2,uVar8);
    uVar6 = puVar5[1];
    *param_5 = *puVar5;
    param_5[1] = uVar6;
    return 0;
  }
LAB_1e5dd00440a:
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd004423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(**(longlong **)(param_1 + 8) + 0x70))();
    return uVar6;
  }
  return 0x30;
}

