/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd737d0
 * RVA: 0x1737D0
 * Ghidra symbol: FUN_1e5dcd737d0
 * Signature: undefined FUN_1e5dcd737d0(void)
 */

ulonglong FUN_1e5dcd737d0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 ****ppppuVar15;
  undefined8 *puVar16;
  double dVar17;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 **local_d8;
  undefined8 **ppuStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  undefined8 ***local_b8 [2];
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined2 local_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined2 local_6a;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  
  iVar7 = (*DAT_1e5dd3ea130)(param_1,1);
  if ((iVar7 == 0) || (iVar7 = (*DAT_1e5dd3ea130)(param_1,2), iVar7 == 0)) {
    uVar10 = (*DAT_1e5dd3ea6b0)(param_1);
  }
  else {
    dVar17 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    uVar12 = (ulonglong)dVar17;
    dVar17 = (double)(*DAT_1e5dd3ea128)(param_1,2);
    uVar10 = (ulonglong)dVar17;
    FUN_1e5dcd89f10(SUB84(dVar17,0),uVar12 & 0xffffffff,uVar10 & 0xffffffff);
    FUN_1e5dcc52a80(local_b8,param_1,1);
    FUN_1e5dcc57020(&local_58);
    lVar5 = local_50;
    lVar14 = local_58;
    if (local_58 != local_50) {
      do {
        uVar1 = *(undefined8 *)(lVar14 + 0x20);
        local_6a = 0;
        local_68 = 0xd;
        local_60 = 0xf;
        local_78 = 0x746972572e74656e;
        local_70 = 0x6e495565;
        local_6c = 0x74;
        local_6b = 0;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1,&local_78);
        uVar3 = local_a8;
        if (cVar6 != '\0') {
          local_d8 = (undefined8 **)0x0;
          ppuStack_d0 = (undefined8 ***)0x0;
          local_c8 = 0;
          local_c0 = 0;
          ppppuVar15 = local_b8;
          if (0xf < local_a0) {
            ppppuVar15 = (undefined8 ****)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *ppppuVar15;
            ppuStack_d0 = ppppuVar15[1];
          }
          else {
            uVar13 = local_a8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 **)FUN_1e5dcc108e0(uVar13 + 1);
            local_c8 = uVar3;
            local_c0 = uVar13;
            FUN_1e5dd16b4d0(local_d8,ppppuVar15,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar11 = FUN_1e5dcc0f400(&local_98,&DAT_1e5dd2fa750);
          FUN_1e5dcc55850(uVar1,uVar11);
          (*DAT_1e5dd3ea590)(uVar1,(double)(uVar12 & 0xffffffff));
          (*DAT_1e5dd3ea590)(uVar1,(double)(uVar10 & 0xffffffff));
          local_8a = 0;
          local_88 = 0xd;
          local_80 = 0xf;
          local_98 = 0x746972572e74656e;
          local_90 = 0x6e495565;
          local_8c = 0x74;
          local_8b = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1,&local_98);
        }
        lVar14 = lVar14 + 0x28;
        lVar2 = local_58;
      } while (lVar14 != lVar5);
      for (; lVar2 != local_50; lVar2 = lVar2 + 0x28) {
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        local_c8 = 0xd;
        local_c0 = 0xf;
        local_d8 = (undefined8 ***)0x746972572e74656e;
        ppuStack_d0 = (undefined8 ***)0x746e495565;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1,&local_d8);
        uVar3 = local_a8;
        uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
        if (cVar6 != '\0') {
          local_d8 = (undefined8 **)0x0;
          ppuStack_d0 = (undefined8 ***)0x0;
          local_c8 = 0;
          local_c0 = 0;
          ppppuVar15 = local_b8;
          if (0xf < local_a0) {
            ppppuVar15 = (undefined8 ****)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *ppppuVar15;
            ppuStack_d0 = ppppuVar15[1];
          }
          else {
            uVar13 = local_a8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 **)FUN_1e5dcc108e0(uVar13 + 1);
            local_c8 = uVar3;
            local_c0 = uVar13;
            FUN_1e5dd16b4d0(local_d8,ppppuVar15,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar3 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 **)0x0;
          ppuStack_d0 = (undefined8 **)0x0;
          local_c8 = 0;
          local_c0 = 0;
          puVar16 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar16 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            local_c0 = 0xf;
            local_d8 = (undefined8 **)*puVar16;
            ppuStack_d0 = (undefined8 **)puVar16[1];
          }
          else {
            uVar13 = DAT_1e5dd2fa760 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 **)FUN_1e5dcc108e0(uVar13 + 1);
            local_c8 = uVar3;
            local_c0 = uVar13;
            FUN_1e5dd16b4d0(local_d8,puVar16,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          (*DAT_1e5dd3ea598)(uVar1,uVar12 & 0xffffffff);
          (*DAT_1e5dd3ea590)(uVar1,(double)(uVar10 & 0xffffffff));
          local_c8 = 0xd;
          local_c0 = 0xf;
          local_d8 = (undefined8 ***)0x746972572e74656e;
          ppuStack_d0 = (undefined8 ***)0x746e495565;
          in_stack_ffffffffffffff18 = CONCAT44(uVar8,2);
          uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_d8,4,in_stack_ffffffffffffff18);
          iVar7 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
          pcVar4 = DAT_1e5dd3ea598;
          if (iVar7 != 0) {
            dVar17 = (double)(*DAT_1e5dd3ea128)(uVar1,0xffffffff);
            (*pcVar4)(param_1,(int)dVar17);
            (*DAT_1e5dd3ea488)(param_1,2);
          }
          iVar7 = (*DAT_1e5dd3ea130)(uVar1,0xfffffffe);
          pcVar4 = DAT_1e5dd3ea598;
          if (iVar7 != 0) {
            dVar17 = (double)(*DAT_1e5dd3ea128)(uVar1,0xfffffffe);
            (*pcVar4)(param_1,(int)dVar17);
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar1,uVar8);
        }
      }
    }
    uVar9 = (*DAT_1e5dd3ea6b0)(param_1);
    uVar10 = (ulonglong)uVar9;
    FUN_1e5dcc0eac0(&local_58);
    if (0xf < local_a0) {
      ppppuVar15 = (undefined8 ****)local_b8[0];
      if ((0xfff < local_a0 + 1) &&
         (ppppuVar15 = (undefined8 ****)local_b8[0][-1],
         0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)ppppuVar15)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(ppppuVar15);
    }
  }
  return uVar10;
}

