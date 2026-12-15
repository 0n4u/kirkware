/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc302f0
 * RVA: 0x302F0
 * Ghidra symbol: FUN_1e5dcc302f0
 * Signature: undefined FUN_1e5dcc302f0(void)
 */

undefined1 * FUN_1e5dcc302f0(undefined1 *param_1,longlong param_2,int param_3,int param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  longlong lVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  longlong lVar18;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 local_a7;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined4 local_80;
  longlong local_78;
  longlong local_70;
  longlong local_60;
  longlong local_58;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  plVar1 = (longlong *)(param_1 + 8);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)plVar1 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  param_1[0x2c] = 0;
  local_80 = 1;
  if (param_2 != 0) {
    FUN_1e5dcc57020(&local_60);
    local_78 = local_60;
    local_70 = local_58;
    lVar15 = local_58;
    lVar18 = local_60;
    if (local_60 != local_58) {
      do {
        uVar2 = *(undefined8 *)(lVar18 + 0x20);
        local_a0 = (char *)0x0;
        uStack_98 = 0;
        local_90 = 0;
        local_88 = 0;
        local_78 = lVar18;
        local_a0 = (char *)FUN_1e5dcc108e0(0x20);
        local_90 = 0x14;
        local_88 = 0x1f;
        builtin_strncpy(local_a0,"override_player_team",0x15);
        cVar7 = FUN_1e5dcd4cb00(param_2,uVar2,&local_a0);
        uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
        if (cVar7 != '\0') {
          (*DAT_1e5dd3ea590)(uVar2,(double)param_3);
          (*DAT_1e5dd3ea590)(uVar2,(double)param_4);
          local_a0 = (char *)0x0;
          uStack_98 = 0;
          local_90 = 0;
          local_88 = 0;
          local_a0 = (char *)FUN_1e5dcc108e0(0x20);
          local_90 = 0x14;
          local_88 = 0x1f;
          builtin_strncpy(local_a0,"override_player_team",0x15);
          in_stack_ffffffffffffff48 = CONCAT44(uVar8,1);
          FUN_1e5dcd4d410(param_2,uVar2,&local_a0,2,in_stack_ffffffffffffff48);
          cVar7 = FUN_1e5dcc55ca0(uVar2,0xffffffff);
          if (cVar7 == '\0') {
            FUN_1e5dcc55e80(uVar2,1);
          }
          else {
            uVar8 = (*DAT_1e5dd3ea140)(uVar2);
            (*DAT_1e5dd3ea120)(uVar2,uVar8,"index");
            iVar9 = (*DAT_1e5dd3ea130)(uVar2,0xffffffff);
            if (iVar9 != 0) {
              dVar4 = (double)(*DAT_1e5dd3ea108)(uVar2,0xffffffff);
              *(int *)(param_1 + 4) = (int)dVar4;
            }
            FUN_1e5dcc55e80(uVar2,1);
            (*DAT_1e5dd3ea120)(uVar2,uVar8,&DAT_1e5dd25fd30);
            iVar10 = (*DAT_1e5dd3ea118)(uVar2,0xffffffff);
            if (iVar10 != 0) {
              plVar11 = (longlong *)FUN_1e5dcc52d50(&local_a0,uVar2);
              if (plVar1 != plVar11) {
                if (0xf < *(ulonglong *)(param_1 + 0x20)) {
                  lVar3 = *plVar1;
                  lVar12 = lVar3;
                  if ((0xfff < *(ulonglong *)(param_1 + 0x20) + 1) &&
                     (lVar12 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar12) - 8U))
                  goto LAB_1e5dcc3081a;
                  thunk_FUN_1e5dcd2e250(lVar12);
                }
                *(undefined8 *)(param_1 + 0x18) = 0;
                *(undefined8 *)(param_1 + 0x20) = 0xf;
                *(undefined1 *)plVar1 = 0;
                uVar5 = *(undefined4 *)((longlong)plVar11 + 4);
                lVar3 = plVar11[1];
                uVar6 = *(undefined4 *)((longlong)plVar11 + 0xc);
                *(int *)plVar1 = (int)*plVar11;
                *(undefined4 *)(param_1 + 0xc) = uVar5;
                *(int *)(param_1 + 0x10) = (int)lVar3;
                *(undefined4 *)(param_1 + 0x14) = uVar6;
                lVar3 = plVar11[3];
                *(longlong *)(param_1 + 0x18) = plVar11[2];
                *(longlong *)(param_1 + 0x20) = lVar3;
                plVar11[2] = 0;
                plVar11[3] = 0xf;
                *(undefined1 *)plVar11 = 0;
              }
              if (0xf < local_88) {
                if ((0xfff < local_88 + 1) &&
                   ((char *)0x1f < local_a0 + (-8 - *(longlong *)(local_a0 + -8)))) {
LAB_1e5dcc3081a:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
            }
            FUN_1e5dcc55e80(uVar2,1);
            (*DAT_1e5dd3ea120)(uVar2,uVar8,"color");
            cVar7 = FUN_1e5dcc55ca0(uVar2,0xffffffff);
            if (cVar7 != '\0') {
              uVar8 = (*DAT_1e5dd3ea140)(uVar2);
              (*DAT_1e5dd3ea120)(uVar2,uVar8,&DAT_1e5dd25fc4c);
              iVar10 = (*DAT_1e5dd3ea130)(uVar2,0xffffffff);
              if (iVar10 == 0) {
                uVar14 = 0xff;
              }
              else {
                dVar4 = (double)(*DAT_1e5dd3ea108)(uVar2,0xffffffff);
                uVar14 = (undefined1)(int)dVar4;
              }
              FUN_1e5dcc55e80(uVar2,1);
              (*DAT_1e5dd3ea120)(uVar2,uVar8,&DAT_1e5dd25faec);
              iVar10 = (*DAT_1e5dd3ea130)(uVar2,0xffffffff);
              if (iVar10 == 0) {
                uVar17 = 0xff;
              }
              else {
                dVar4 = (double)(*DAT_1e5dd3ea108)(uVar2,0xffffffff);
                uVar17 = (undefined1)(int)dVar4;
              }
              FUN_1e5dcc55e80(uVar2,1);
              (*DAT_1e5dd3ea120)(uVar2,uVar8,&DAT_1e5dd25fb80);
              iVar10 = (*DAT_1e5dd3ea130)(uVar2,0xffffffff);
              if (iVar10 == 0) {
                uVar16 = 0xff;
              }
              else {
                dVar4 = (double)(*DAT_1e5dd3ea108)(uVar2,0xffffffff);
                uVar16 = (undefined1)(int)dVar4;
              }
              FUN_1e5dcc55e80(uVar2,1);
              (*DAT_1e5dd3ea120)(uVar2,uVar8,&DAT_1e5dd25fb74);
              iVar10 = (*DAT_1e5dd3ea130)(uVar2,0xffffffff);
              if (iVar10 == 0) {
                uVar13 = 0xff;
              }
              else {
                dVar4 = (double)(*DAT_1e5dd3ea108)(uVar2,0xffffffff);
                uVar13 = (undefined1)(int)dVar4;
              }
              FUN_1e5dcc55e80(uVar2,1);
              local_a7 = CONCAT13(uVar14,CONCAT12(uVar17,CONCAT11(uVar16,uVar13)));
              *(undefined4 *)(param_1 + 0x28) = local_a7;
              param_1[0x2c] = 1;
              lVar15 = local_70;
              lVar18 = local_78;
            }
            FUN_1e5dcc55e80(uVar2,1);
            FUN_1e5dcc55e80(uVar2,1);
            if (*(int *)(param_1 + 4) < 0) {
              *(int *)(param_1 + 4) = param_4;
            }
            if (((*(longlong *)(param_1 + 0x18) != 0) || (param_1[0x2c] != '\0')) || (iVar9 != 0)) {
              *param_1 = 1;
              break;
            }
            *param_1 = 0;
          }
        }
        local_78 = lVar18 + 0x28;
        lVar18 = local_78;
      } while (local_78 != lVar15);
    }
    FUN_1e5dcc0eac0(&local_60);
  }
  return param_1;
}

