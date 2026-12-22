/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce29210
 * RVA: 0x229210
 * Ghidra symbol: FUN_1e5dce29210
 * Signature: undefined FUN_1e5dce29210(void)
 */

undefined8 FUN_1e5dce29210(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  char *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  int local_18;
  
  pcVar1 = (char *)*param_1;
  local_48 = 0;
  lStack_40 = 0;
  local_48 = FUN_1e5dd09bee4(0x68);
  *(longlong *)local_48 = local_48;
  *(longlong *)(local_48 + 8) = local_48;
  *(longlong *)(local_48 + 0x10) = local_48;
  *(undefined2 *)(local_48 + 0x18) = 0x101;
  pcVar6 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  if ((pcVar6 != pcVar2) && (*pcVar6 == '{')) {
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar6;
    if (pcVar2 < pcVar6) {
      pcVar9 = pcVar2;
    }
    *param_1 = (ulonglong)pcVar9;
    if (pcVar6 <= pcVar2) {
      while (pcVar9 != pcVar2) {
        if (*pcVar9 != '\t') {
          if (pcVar9 == pcVar2) break;
          if (*pcVar9 != '\n') {
            if (pcVar9 == pcVar2) break;
            if (*pcVar9 != '\r') {
              if (pcVar9 == pcVar2) break;
              if (*pcVar9 != ' ') {
                if (*pcVar9 == '}') {
                  pcVar9 = pcVar9 + 1;
                  pcVar6 = pcVar9;
                  if (pcVar2 < pcVar9) {
                    pcVar6 = pcVar2;
                  }
                  *param_1 = (ulonglong)pcVar6;
                  if (pcVar9 <= pcVar2) {
                    local_18 = FUN_1e5dce28440(&local_38,&local_48);
                    FUN_1e5dce28990(param_2,&local_38);
                    if (local_18 == 1) goto LAB_1e5dce294c9;
                    iVar8 = local_18 + -2;
                    if (iVar8 != 0) goto LAB_1e5dce29431;
                    FUN_1e5dce2c420(&local_38);
                    uVar11 = 1;
                    goto LAB_1e5dce294f7;
                  }
                }
                break;
              }
            }
          }
        }
        pcVar9 = pcVar9 + 1;
        if (pcVar2 < pcVar9) {
          pcVar9 = pcVar2;
        }
        *param_1 = (ulonglong)pcVar9;
      }
    }
  }
  *param_1 = (ulonglong)pcVar1;
  if ((pcVar1 != pcVar2) && (*pcVar1 == '{')) {
    pcVar6 = pcVar1 + 1;
    pcVar9 = pcVar6;
    if (pcVar2 < pcVar6) {
      pcVar9 = pcVar2;
    }
    *param_1 = (ulonglong)pcVar9;
    if ((pcVar6 <= pcVar2) && (cVar5 = FUN_1e5dce295a0(param_1,&local_48), cVar5 != '\0')) {
      do {
        pcVar6 = (char *)*param_1;
        if ((pcVar6 == (char *)param_1[1]) ||
           ((*pcVar6 != ',' || ((char *)param_1[1] < pcVar6 + 1)))) break;
        *param_1 = (ulonglong)(pcVar6 + 1);
        cVar5 = FUN_1e5dce295a0(param_1,&local_48);
      } while (cVar5 != '\0');
      *param_1 = (ulonglong)pcVar6;
      pcVar2 = (char *)param_1[1];
      if ((pcVar6 != pcVar2) && (*pcVar6 == '}')) {
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar6;
        if (pcVar2 < pcVar6) {
          pcVar9 = pcVar2;
        }
        *param_1 = (ulonglong)pcVar9;
        if (pcVar6 <= pcVar2) {
          local_38 = 0;
          lStack_30 = 0;
          lVar7 = FUN_1e5dd09bee4(0x68);
          lVar10 = lStack_30;
          *(longlong *)lVar7 = lVar7;
          *(longlong *)(lVar7 + 8) = lVar7;
          *(longlong *)(lVar7 + 0x10) = lVar7;
          *(undefined2 *)(lVar7 + 0x18) = 0x101;
          local_38 = local_48;
          lStack_30 = lStack_40;
          lStack_40 = lVar10;
          local_18 = 1;
          local_48 = lVar7;
          FUN_1e5dce28990(param_2,&local_38);
          lVar10 = lStack_30;
          if (local_18 == 1) {
LAB_1e5dce294c9:
            FUN_1e5dce2c760(&local_38,&local_38,*(undefined8 *)(local_38 + 8));
            thunk_FUN_1e5dcd2e250(local_38,0x68);
          }
          else {
            iVar8 = local_18 + -2;
            if (iVar8 == 0) {
              lVar7 = local_38;
              if (local_38 != 0) {
                for (; lVar7 != lVar10; lVar7 = lVar7 + 0x28) {
                  FUN_1e5dce27fc0(lVar7);
                }
                lVar10 = local_38;
                if ((0xfff < (ulonglong)((local_28 - local_38 >> 3) * 8)) &&
                   (lVar10 = *(longlong *)(local_38 + -8), 0x1f < (local_38 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250(lVar10);
                uVar11 = 1;
                goto LAB_1e5dce294f7;
              }
            }
            else {
LAB_1e5dce29431:
              if (iVar8 == 1) {
                FUN_1e5dcc10ce0(&local_38);
                uVar11 = 1;
                goto LAB_1e5dce294f7;
              }
            }
          }
          uVar11 = 1;
          goto LAB_1e5dce294f7;
        }
      }
    }
  }
  *param_1 = (ulonglong)pcVar1;
  uVar11 = 0;
LAB_1e5dce294f7:
  cVar5 = *(char *)((longlong)*(longlong **)(local_48 + 8) + 0x19);
  plVar4 = *(longlong **)(local_48 + 8);
  while (cVar5 == '\0') {
    FUN_1e5dce2c760(&local_48,&local_48,plVar4[2]);
    plVar3 = (longlong *)*plVar4;
    FUN_1e5dce28510(plVar4 + 8,(int)plVar4[0xc]);
    FUN_1e5dcc10ce0(plVar4 + 4);
    thunk_FUN_1e5dcd2e250(plVar4,0x68);
    plVar4 = plVar3;
    cVar5 = *(char *)((longlong)plVar3 + 0x19);
  }
  thunk_FUN_1e5dcd2e250(local_48,0x68);
  return uVar11;
}

