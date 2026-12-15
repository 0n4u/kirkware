/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd87b70
 * RVA: 0x187B70
 * Ghidra symbol: FUN_1e5dcd87b70
 * Signature: undefined FUN_1e5dcd87b70(void)
 */

ulonglong FUN_1e5dcd87b70(longlong param_1)

{
  undefined8 uVar1;
  char *****pppppcVar2;
  longlong lVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  char ******ppppppcVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 in_stack_fffffffffffffef8;
  char *****local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  longlong local_b8;
  longlong local_b0;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar8 = (*DAT_1e5dd3ea778)();
  bVar4 = (byte)uVar8;
  if (bVar4 != 0) {
    param_1 = param_1 + 0x28;
    FUN_1e5dcc57020(&local_b8);
    lVar11 = local_b0;
    lVar10 = local_b8;
    if (local_b8 != local_b0) {
      do {
        uVar1 = *(undefined8 *)(lVar10 + 0x20);
        local_a0 = (char *)0x0;
        uStack_98 = 0;
        local_90 = 0;
        local_88 = 0;
        local_a0 = (char *)FUN_1e5dcc108e0(0x20);
        local_90 = 0x11;
        local_88 = 0x1f;
        builtin_strncpy(local_a0,"Player.ConCommand",0x12);
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1,&local_a0);
        if (cVar5 != '\0') {
          (*DAT_1e5dd3ea3c8)(uVar1,&DAT_1e5dd26136c);
          (*DAT_1e5dd3ea3c8)(uVar1,param_1);
          local_80 = (char *)0x0;
          uStack_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_80 = (char *)FUN_1e5dcc108e0(0x20);
          local_70 = 0x11;
          local_68 = 0x1f;
          builtin_strncpy(local_80,"Player.ConCommand",0x12);
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1,&local_80,2);
        }
        lVar3 = local_b0;
        lVar10 = lVar10 + 0x28;
      } while (lVar10 != lVar11);
      lVar11 = local_b8;
      if (local_b8 != local_b0) {
        do {
          uVar1 = *(undefined8 *)(lVar11 + 0x20);
          local_60 = (char *)0x0;
          uStack_58 = 0;
          local_50 = 0;
          local_48 = 0;
          local_60 = (char *)FUN_1e5dcc108e0(0x20);
          local_50 = 0x11;
          local_48 = 0x1f;
          builtin_strncpy(local_60,"Player.ConCommand",0x12);
          cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1,&local_60);
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
          if (cVar5 != '\0') {
            (*DAT_1e5dd3ea3c8)(uVar1,&DAT_1e5dd26136c);
            (*DAT_1e5dd3ea3c8)(uVar1,param_1);
            local_f8 = (char *****)0x0;
            uStack_f0 = 0;
            local_e8 = 0;
            local_e0 = 0;
            local_f8 = (char *****)FUN_1e5dcc108e0(0x20);
            local_e8 = 0x11;
            local_e0 = 0x1f;
            *(undefined4 *)local_f8 = 0x79616c50;
            builtin_strncpy((char *)((longlong)local_f8 + 4),"er.C",4);
            *(undefined4 *)(local_f8 + 1) = 0x6f436e6f;
            builtin_strncpy((char *)((longlong)local_f8 + 0xc),"mman",4);
            *(char *)(local_f8 + 2) = 'd';
            *(char *)((longlong)local_f8 + 0x11) = '\0';
            in_stack_fffffffffffffef8 = CONCAT44(uVar6,1);
            uVar6 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_f8,2,in_stack_fffffffffffffef8);
            cVar5 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar5 != '\0') && (iVar7 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar7 != 0)) {
              FUN_1e5dcc55e80(uVar1,uVar6);
              FUN_1e5dd16b110(param_1,0,0x400);
              bVar4 = 1;
              goto LAB_1e5dcd87f90;
            }
            FUN_1e5dcc55e80(uVar1,uVar6);
          }
          lVar11 = lVar11 + 0x28;
          lVar10 = local_b8;
        } while (lVar11 != lVar3);
        for (; lVar10 != local_b0; lVar10 = lVar10 + 0x28) {
          uVar1 = *(undefined8 *)(lVar10 + 0x20);
          local_d8 = (char *)0x0;
          uStack_d0 = 0;
          local_c8 = 0;
          local_c0 = 0;
          local_d8 = (char *)FUN_1e5dcc108e0(0x20);
          local_c8 = 0x11;
          local_c0 = 0x1f;
          builtin_strncpy(local_d8,"Player.ConCommand",0x12);
          cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1,&local_d8);
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
          if (cVar5 != '\0') {
            (*DAT_1e5dd3ea3c8)(uVar1,&DAT_1e5dd26136c);
            (*DAT_1e5dd3ea3c8)(uVar1,param_1);
            local_d8 = (char *)0x0;
            uStack_d0 = 0;
            local_c8 = 0;
            local_c0 = 0;
            local_d8 = (char *)FUN_1e5dcc108e0(0x20);
            local_c8 = 0x11;
            local_c0 = 0x1f;
            builtin_strncpy(local_d8,"Player.ConCommand",0x12);
            in_stack_fffffffffffffef8 = CONCAT44(uVar6,1);
            uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_d8,2,in_stack_fffffffffffffef8);
            iVar7 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
            if (iVar7 != 0) {
              FUN_1e5dcc557e0(&local_f8,uVar1,0xffffffff);
              FUN_1e5dcc55e80(uVar1,uVar6);
              if (local_e8 < 0x3ff) {
                FUN_1e5dcc36b40(&local_f8,0x3ff - local_e8,0);
              }
              else {
                local_e8 = 0x3ff;
                ppppppcVar9 = &local_f8;
                if (0xf < local_e0) {
                  ppppppcVar9 = (char ******)local_f8;
                }
                *(char *)((longlong)ppppppcVar9 + 0x3ff) = '\0';
              }
              FUN_1e5dd16b110(param_1,0,0x400);
              uVar8 = local_e0;
              pppppcVar2 = local_f8;
              ppppppcVar9 = &local_f8;
              if (0xf < local_e0) {
                ppppppcVar9 = (char ******)local_f8;
              }
              FUN_1e5dd16b4d0(param_1,ppppppcVar9);
              if (0xf < uVar8) {
                ppppppcVar9 = (char ******)pppppcVar2;
                if ((0xfff < uVar8 + 1) &&
                   (ppppppcVar9 = (char ******)pppppcVar2[-1],
                   (char *)0x1f < (char *)((longlong)pppppcVar2 + (-8 - (longlong)ppppppcVar9)))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250(ppppppcVar9);
              }
              local_e8 = 0;
              local_e0 = 0xf;
              local_f8 = (char *****)((ulonglong)local_f8 & 0xffffffffffffff00);
            }
          }
        }
      }
    }
LAB_1e5dcd87f90:
    FUN_1e5dcc0eac0(&local_b8);
    uVar8 = (ulonglong)bVar4;
  }
  return uVar8;
}

