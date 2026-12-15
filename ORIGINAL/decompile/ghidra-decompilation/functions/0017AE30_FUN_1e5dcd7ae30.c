/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7ae30
 * RVA: 0x17AE30
 * Ghidra symbol: FUN_1e5dcd7ae30
 * Signature: undefined FUN_1e5dcd7ae30(void)
 */

ulonglong FUN_1e5dcd7ae30(undefined8 param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  int *piVar12;
  ulonglong uVar13;
  longlong *****ppppplVar14;
  longlong lVar15;
  bool bVar16;
  undefined4 uVar17;
  int local_res10 [2];
  uint local_res18;
  ulonglong local_res20;
  undefined8 in_stack_ffffffffffffff18;
  longlong ***local_d8;
  longlong ***ppplStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  longlong ****local_b0 [2];
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 local_90;
  undefined2 local_88;
  undefined1 local_86;
  undefined1 local_85;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  
  iVar9 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar9 == 0) {
    uVar10 = (*DAT_1e5dd3ea6e0)();
  }
  else {
    local_res18 = (*DAT_1e5dd3ea6e0)(param_1);
    uVar10 = (ulonglong)local_res18;
    if ((((DAT_1e5dd3ea0bd != '\0') && (0 < (int)local_res18)) &&
        (iVar9 = (*DAT_1e5dd3ea130)(param_1,0xffffffff), iVar9 != 0)) &&
       (cVar8 = FUN_1e5dcd79030(param_1,&local_res20,local_res10), cVar8 != '\0')) {
      dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,1);
      local_res20 = (longlong)dVar3;
      dVar4 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_res10[0] = (int)dVar4;
      FUN_1e5dcc52a80(local_b0,param_1,1);
      uVar10 = local_a0;
      local_d8 = (longlong ***)0x0;
      ppplStack_d0 = (longlong ***)0x0;
      local_c8 = 0;
      local_c0 = 0;
      ppppplVar14 = local_b0;
      if (0xf < local_98) {
        ppppplVar14 = (longlong *****)local_b0[0];
      }
      if (0x7fffffffffffffff < local_a0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (local_a0 < 0x10) {
        local_c8 = local_a0;
        local_c0 = 0xf;
        local_d8 = (longlong ***)*ppppplVar14;
        ppplStack_d0 = (longlong ***)ppppplVar14[1];
      }
      else {
        uVar13 = local_a0 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (uVar13 < 0x16) {
            uVar13 = 0x16;
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        local_d8 = (longlong ***)FUN_1e5dcc108e0(uVar13 + 1);
        local_c8 = uVar10;
        local_c0 = uVar13;
        FUN_1e5dd16b4d0(local_d8,ppppplVar14,uVar10 + 1);
      }
      uVar17 = FUN_1e5dcd6ac00(&local_d8);
      FUN_1e5dcd8a9c0(uVar17,(longlong)dVar3 & 0xffffffff);
      FUN_1e5dcc57020(&local_50);
      lVar7 = local_48;
      lVar15 = local_50;
      if (local_50 != local_48) {
        do {
          uVar2 = *(undefined8 *)(lVar15 + 0x20);
          local_64 = 0;
          local_60 = 0xb;
          local_58 = 0xf;
          local_70 = 0x646165522e74656e;
          local_68 = 0x6e49;
          local_66 = 0x74;
          local_65 = 0;
          cVar8 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar2);
          uVar10 = local_a0;
          if (cVar8 != '\0') {
            local_d8 = (longlong ***)0x0;
            ppplStack_d0 = (longlong ***)0x0;
            local_c8 = 0;
            local_c0 = 0;
            ppppplVar14 = local_b0;
            if (0xf < local_98) {
              ppppplVar14 = (longlong *****)local_b0[0];
            }
            if (0x7fffffffffffffff < local_a0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_a0 < 0x10) {
              local_c8 = local_a0;
              local_c0 = 0xf;
              local_d8 = (longlong ***)*ppppplVar14;
              ppplStack_d0 = (longlong ***)ppppplVar14[1];
            }
            else {
              uVar13 = local_a0 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_d8 = (longlong ***)FUN_1e5dcc108e0(uVar13 + 1);
              local_c8 = uVar10;
              local_c0 = uVar13;
              FUN_1e5dd16b4d0(local_d8,ppppplVar14,uVar10 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_d8);
            uVar11 = FUN_1e5dcc0f400(&local_90,&DAT_1e5dd2fa730);
            FUN_1e5dcc55850(uVar2,uVar11);
            (*DAT_1e5dd3ea590)(uVar2,(double)local_res10[0]);
            (*DAT_1e5dd3ea590)(uVar2,(double)(local_res20 & 0xffffffff));
            local_84 = 0;
            local_80 = 0xb;
            local_78 = 0xf;
            local_90 = 0x646165522e74656e;
            local_88 = 0x6e49;
            local_86 = 0x74;
            local_85 = 0;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar2);
          }
          lVar15 = lVar15 + 0x28;
          lVar5 = local_50;
        } while (lVar15 != lVar7);
        for (; lVar5 != local_48; lVar5 = lVar5 + 0x28) {
          uVar2 = *(undefined8 *)(lVar5 + 0x20);
          local_c8 = 0xb;
          local_c0 = 0xf;
          local_d8 = (longlong ***)0x646165522e74656e;
          ppplStack_d0 = (longlong ***)0x746e49;
          cVar8 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar2);
          uVar10 = local_a0;
          uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
          if (cVar8 != '\0') {
            local_d8 = (longlong ***)0x0;
            ppplStack_d0 = (longlong ***)0x0;
            local_c8 = 0;
            local_c0 = 0;
            ppppplVar14 = local_b0;
            if (0xf < local_98) {
              ppppplVar14 = (longlong *****)local_b0[0];
            }
            if (0x7fffffffffffffff < local_a0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_a0 < 0x10) {
              local_c8 = local_a0;
              local_c0 = 0xf;
              local_d8 = (longlong ***)*ppppplVar14;
              ppplStack_d0 = (longlong ***)ppppplVar14[1];
            }
            else {
              uVar13 = local_a0 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_d8 = (longlong ***)FUN_1e5dcc108e0(uVar13 + 1);
              local_c8 = uVar10;
              local_c0 = uVar13;
              FUN_1e5dd16b4d0(local_d8,ppppplVar14,uVar10 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_d8);
            uVar11 = FUN_1e5dcc0f400(&local_d8,&DAT_1e5dd2fa750);
            FUN_1e5dcc55850(uVar2,uVar11);
            (*DAT_1e5dd3ea590)(uVar2,(double)local_res10[0]);
            (*DAT_1e5dd3ea590)(uVar2,(double)(local_res20 & 0xffffffff));
            local_c8 = 0xb;
            local_c0 = 0xf;
            local_d8 = (longlong ***)0x646165522e74656e;
            ppplStack_d0 = (longlong ***)0x746e49;
            in_stack_ffffffffffffff18 = CONCAT44(uVar17,1);
            uVar17 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar2,&local_d8,4,in_stack_ffffffffffffff18);
            iVar9 = (*DAT_1e5dd3ea130)(uVar2,0xffffffff);
            pcVar6 = DAT_1e5dd3ea590;
            if (iVar9 != 0) {
              (*DAT_1e5dd3ea128)(uVar2,0xffffffff);
              (*pcVar6)(param_1);
              pcVar6 = DAT_1e5dd3ea488;
              piVar12 = (int *)FUN_1e5dcc572c0(&local_d8,uVar2);
              plVar1 = (longlong *)(piVar12 + 4);
              if (0xf < *(ulonglong *)(piVar12 + 6)) {
                piVar12 = *(int **)piVar12;
              }
              if (*plVar1 == 6) {
                iVar9 = *piVar12 + -0x65696c63;
                if (iVar9 == 0) {
                  iVar9 = *(ushort *)(piVar12 + 1) - 0x746e;
                }
                bVar16 = iVar9 == 0;
              }
              else {
                bVar16 = false;
              }
              (*pcVar6)(param_1,(bVar16 ^ 1) - 3);
              if (0xf < local_c0) {
                if ((0xfff < local_c0 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
            }
            FUN_1e5dcc55e80(uVar2,uVar17);
          }
        }
      }
      FUN_1e5dcc0eac0(&local_50);
      if (0xf < local_98) {
        if ((0xfff < local_98 + 1) &&
           (0x1f < (ulonglong)((longlong)local_b0[0] + (-8 - (longlong)local_b0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      uVar10 = (ulonglong)local_res18;
    }
  }
  return uVar10;
}

