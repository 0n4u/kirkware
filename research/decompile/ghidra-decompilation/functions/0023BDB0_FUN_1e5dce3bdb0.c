/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3bdb0
 * RVA: 0x23BDB0
 * Ghidra symbol: FUN_1e5dce3bdb0
 * Signature: undefined FUN_1e5dce3bdb0(void)
 */

bool FUN_1e5dce3bdb0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  bool bVar9;
  longlong local_res8;
  ulonglong in_stack_ffffffffffffffa8;
  longlong *local_48;
  longlong *plStack_40;
  longlong local_38;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    lVar3 = *(longlong *)(param_1 + 8);
    if ((((*(char *)(lVar3 + 0x75) == '\0') || (*(char *)(lVar3 + 0x76) == '\0')) ||
        (*(longlong **)(param_2 + 8) == (longlong *)0x0)) ||
       ((*(char *)((longlong)*(int *)(lVar3 + 0x54) + 0xe50 + DAT_1e5dd3ea8c8) == '\0' ||
        (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + (longlong)*(int *)(lVar3 + 0x54) * 4) < 1.0)))) {
      lVar3 = *(longlong *)(param_2 + 0x20);
      if ((lVar3 != 0) && (*(int *)(lVar3 + 0x20) == 1)) {
        local_res8 = *(longlong *)(DAT_1e5dd3ea8c8 + 0xe48);
        cVar2 = FUN_1e5dce30880(lVar3,&local_res8);
        if (cVar2 == ' ') {
          return (bool)2;
        }
      }
    }
    else {
      cVar2 = (**(code **)(**(longlong **)(param_2 + 8) + 0x20))();
      if (cVar2 == '\0') goto LAB_1e5dce3c085;
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 8);
      if (*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3 != 0) {
        *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
      }
      FUN_1e5dcc4d040(param_1 + 0x20,param_1 + 0x18);
      if ((*(longlong *)(param_1 + 0x18) != 0) &&
         (*(char *)(*(longlong *)(param_1 + 0x18) + 0x11) != '\0')) {
        puVar7 = *(undefined8 **)(*(longlong *)(param_1 + 8) + 0x2c0);
        for (puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 8) + 0x2b8); puVar5 != puVar7;
            puVar5 = puVar5 + 1) {
          lVar3 = (**(code **)(*(longlong *)*puVar5 + 0x68))();
          if ((lVar3 != 0) && (lVar3 != *(longlong *)(param_1 + 0x18))) {
            *(undefined8 *)(lVar3 + 0x48) = *(undefined8 *)(lVar3 + 0x24);
            local_res8 = lVar3;
            FUN_1e5dcc4d040(param_1 + 0x20,&local_res8);
          }
        }
      }
      if (*(char *)(DAT_1e5dd3ea8c8 + 0xe65) == '\0') {
        local_48 = (longlong *)0x0;
        plStack_40 = (longlong *)0x0;
        local_38 = 0;
        puVar5 = *(undefined8 **)(param_1 + 0x28);
        plVar6 = plStack_40;
        for (puVar7 = *(undefined8 **)(param_1 + 0x20); lVar3 = local_res8, plVar1 = local_48,
            plStack_40 = plVar6, puVar7 != puVar5; puVar7 = puVar7 + 1) {
          lVar3 = (**(code **)(*(longlong *)*puVar7 + 0x68))();
          if ((lVar3 != 0) && (*(int *)(lVar3 + 0x20) == 1)) {
            uVar8 = (longlong)plStack_40 - (longlong)local_48 >> 3;
            in_stack_ffffffffffffffa8 = in_stack_ffffffffffffffa8 & 0xffffffffffffff00;
            FUN_1e5dce34ba0(*(undefined8 *)(lVar3 + 8),lVar3 + 0x70,&local_48,1,
                            in_stack_ffffffffffffffa8);
            if (uVar8 < (ulonglong)((longlong)plStack_40 - (longlong)local_48 >> 3)) {
              do {
                FUN_1e5dce30400(local_48[uVar8],&local_48);
                uVar8 = uVar8 + 1;
              } while (uVar8 < (ulonglong)((longlong)plStack_40 - (longlong)local_48 >> 3));
            }
          }
          plVar6 = plStack_40;
        }
        for (; plVar1 != plVar6; plVar1 = plVar1 + 1) {
          local_res8 = *plVar1;
          for (plVar4 = *(longlong **)(param_1 + 0x20); plVar4 != *(longlong **)(param_1 + 0x28);
              plVar4 = plVar4 + 1) {
            if (*plVar4 == local_res8) goto LAB_1e5dce3bff1;
          }
          *(undefined8 *)(local_res8 + 0x48) = *(undefined8 *)(local_res8 + 0x24);
          FUN_1e5dcc4d040(param_1 + 0x20,&local_res8);
          lVar3 = local_res8;
LAB_1e5dce3bff1:
          local_res8 = lVar3;
          lVar3 = local_res8;
        }
        if (local_48 != (longlong *)0x0) {
          plVar6 = local_48;
          local_res8 = lVar3;
          if ((0xfff < (local_38 - (longlong)local_48 & 0xfffffffffffffff8U)) &&
             (plVar6 = (longlong *)local_48[-1],
             0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)plVar6)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(plVar6);
        }
      }
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
    bVar9 = *(char *)(param_1 + 0x10) != '\0';
  }
  else {
LAB_1e5dce3c085:
    bVar9 = false;
  }
  return bVar9;
}

