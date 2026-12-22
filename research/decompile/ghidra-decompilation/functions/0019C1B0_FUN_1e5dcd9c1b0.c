/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd9c1b0
 * RVA: 0x19C1B0
 * Ghidra symbol: FUN_1e5dcd9c1b0
 * Signature: undefined FUN_1e5dcd9c1b0(void)
 */

undefined4 * FUN_1e5dcd9c1b0(undefined4 *param_1,char *param_2)

{
  ulonglong uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong ****pppplVar6;
  bool bVar7;
  bool bVar8;
  char *pcVar9;
  longlong *****ppppplVar10;
  ulonglong uVar11;
  longlong *****ppppplVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char *local_res10;
  longlong ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  longlong ***local_68;
  longlong ***ppplStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  
  uStack_80 = 0;
  uVar14 = 0;
  local_78 = 0;
  uVar13 = 0xf;
  uStack_70 = 0xf;
  local_88 = (longlong ****)0x0;
  local_res10 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    local_res10 = *(char **)param_2;
  }
  pcVar9 = local_res10 + *(longlong *)(param_2 + 0x10);
  ppppplVar10 = (longlong *****)local_88;
  if (local_res10 != pcVar9) {
    do {
      pppplVar6 = local_88;
      cVar2 = *local_res10;
      if ((cVar2 == '/') ||
         ((((byte)(cVar2 - 0x22U) < 0x3b &&
           ((0x400000035000101U >> ((longlong)(char)(cVar2 - 0x22U) & 0x3fU) & 1) != 0)) ||
          (cVar2 == '|')))) {
        if (uVar13 <= uVar14) {
          if (uVar14 == 0x7fffffffffffffff) goto LAB_1e5dcd9c67a;
          uVar11 = uVar14 + 1;
          uVar15 = uVar11 | 0xf;
          if (uVar15 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar13 >> 1) < uVar13) {
              uVar15 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar13 >> 1) + uVar13;
              if (uVar15 < uVar1) {
                uVar15 = uVar1;
              }
            }
          }
          else {
            uVar15 = 0x7fffffffffffffff;
          }
          ppppplVar10 = (longlong *****)FUN_1e5dcc108e0(uVar15 + 1);
          local_78 = uVar11;
          uStack_70 = uVar15;
          if (uVar13 < 0x10) {
            FUN_1e5dd16b4d0(ppppplVar10,&local_88);
            *(undefined2 *)(uVar14 + (longlong)ppppplVar10) = 0x5f;
          }
          else {
            FUN_1e5dd16b4d0(ppppplVar10,pppplVar6);
            *(undefined2 *)(uVar14 + (longlong)ppppplVar10) = 0x5f;
            ppppplVar12 = (longlong *****)pppplVar6;
            if ((0xfff < uVar13 + 1) &&
               (ppppplVar12 = (longlong *****)pppplVar6[-1],
               0x1f < (ulonglong)((longlong)pppplVar6 + (-8 - (longlong)ppppplVar12))))
            goto LAB_1e5dcd9c699;
            thunk_FUN_1e5dcd2e250(ppppplVar12);
          }
          local_88 = (longlong ****)ppppplVar10;
          goto LAB_1e5dcd9c47c;
        }
        local_78 = uVar14 + 1;
        ppppplVar10 = &local_88;
        if (0xf < uVar13) {
          ppppplVar10 = (longlong *****)local_88;
        }
        *(undefined2 *)((longlong)ppppplVar10 + uVar14) = 0x5f;
        uVar13 = uStack_70;
        uVar14 = local_78;
      }
      else if (uVar14 < uVar13) {
        local_78 = uVar14 + 1;
        ppppplVar10 = &local_88;
        if (0xf < uVar13) {
          ppppplVar10 = (longlong *****)local_88;
        }
        *(char *)((longlong)ppppplVar10 + uVar14) = cVar2;
        *(undefined1 *)((longlong)ppppplVar10 + uVar14 + 1) = 0;
        uVar13 = uStack_70;
        uVar14 = local_78;
      }
      else {
        if (uVar14 == 0x7fffffffffffffff) {
LAB_1e5dcd9c67a:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar11 = uVar14 + 1;
        uVar15 = uVar11 | 0xf;
        if (uVar15 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar13 >> 1) < uVar13) {
            uVar15 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uVar13 >> 1) + uVar13;
            if (uVar15 < uVar1) {
              uVar15 = uVar1;
            }
          }
        }
        else {
          uVar15 = 0x7fffffffffffffff;
        }
        ppppplVar10 = (longlong *****)FUN_1e5dcc108e0(uVar15 + 1);
        local_78 = uVar11;
        uStack_70 = uVar15;
        if (uVar13 < 0x10) {
          FUN_1e5dd16b4d0(ppppplVar10,&local_88);
          *(char *)((longlong)ppppplVar10 + uVar14) = cVar2;
          *(undefined1 *)((longlong)ppppplVar10 + uVar14 + 1) = 0;
          local_88 = (longlong ****)ppppplVar10;
        }
        else {
          FUN_1e5dd16b4d0(ppppplVar10,pppplVar6);
          *(char *)((longlong)ppppplVar10 + uVar14) = cVar2;
          *(undefined1 *)((longlong)ppppplVar10 + uVar14 + 1) = 0;
          ppppplVar12 = (longlong *****)pppplVar6;
          if ((0xfff < uVar13 + 1) &&
             (ppppplVar12 = (longlong *****)pppplVar6[-1],
             0x1f < (ulonglong)((longlong)pppplVar6 + (-8 - (longlong)ppppplVar12))))
          goto LAB_1e5dcd9c699;
          thunk_FUN_1e5dcd2e250(ppppplVar12);
          local_88 = (longlong ****)ppppplVar10;
        }
LAB_1e5dcd9c47c:
        uVar13 = uVar15;
        uVar14 = uVar14 + 1;
      }
      ppppplVar10 = (longlong *****)local_88;
      local_res10 = local_res10 + 1;
    } while (local_res10 != pcVar9);
    if (uVar14 != 0) {
      local_68 = (longlong ***)0x0;
      ppplStack_60 = (longlong ***)0x0;
      ppppplVar12 = &local_88;
      if (0xf < uVar13) {
        ppppplVar12 = (longlong *****)local_88;
      }
      if (0x7fffffffffffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar14 < 0x10) {
        local_58 = uVar14;
        uStack_50 = 0xf;
        local_68 = (longlong ***)*ppppplVar12;
        ppplStack_60 = (longlong ***)ppppplVar12[1];
        ppppplVar12 = (longlong *****)&local_68;
        bVar8 = false;
        bVar7 = true;
      }
      else {
        uVar11 = uVar14 | 0xf;
        uVar15 = 0x7fffffffffffffff;
        if ((uVar11 < 0x8000000000000000) && (uVar15 = uVar11, uVar11 < 0x16)) {
          uVar15 = 0x16;
        }
        local_68 = (longlong ***)FUN_1e5dcc108e0(uVar15 + 1);
        local_58 = uVar14;
        uStack_50 = uVar15;
        FUN_1e5dd16b4d0(local_68,ppppplVar12);
        ppppplVar12 = (longlong *****)&local_68;
        bVar8 = false;
        bVar7 = true;
      }
      goto LAB_1e5dcd9c550;
    }
  }
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = (longlong ****)0x0;
  ppppplVar12 = &local_88;
  bVar8 = true;
  bVar7 = false;
LAB_1e5dcd9c550:
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  uVar3 = *(undefined4 *)((longlong)ppppplVar12 + 4);
  uVar4 = *(undefined4 *)(ppppplVar12 + 1);
  uVar5 = *(undefined4 *)((longlong)ppppplVar12 + 0xc);
  *param_1 = *(undefined4 *)ppppplVar12;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  pppplVar6 = ppppplVar12[3];
  *(longlong *****)(param_1 + 4) = ppppplVar12[2];
  *(longlong *****)(param_1 + 6) = pppplVar6;
  *(undefined1 *)ppppplVar12 = 0;
  ppppplVar12[2] = (longlong ****)0x0;
  ppppplVar12[3] = (longlong ****)0xf;
  if ((bVar7) && (0xf < uStack_50)) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar8) && (0xf < uStack_70)) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
LAB_1e5dcd9c699:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uVar13) {
    ppppplVar12 = ppppplVar10;
    if ((0xfff < uVar13 + 1) &&
       (ppppplVar12 = (longlong *****)ppppplVar10[-1],
       0x1f < (ulonglong)((longlong)ppppplVar10 + (-8 - (longlong)ppppplVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppplVar12);
  }
  return param_1;
}

