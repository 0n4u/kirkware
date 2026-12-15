/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf48930
 * RVA: 0x348930
 * Ghidra symbol: FUN_1e5dcf48930
 * Signature: undefined FUN_1e5dcf48930(void)
 */

longlong * FUN_1e5dcf48930(longlong *param_1,char *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  longlong *plVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *pcVar13;
  ulonglong uVar14;
  char *pcVar15;
  uint local_res18;
  undefined8 ***local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
    pcVar13 = param_2 + *(longlong *)(param_2 + 0x10);
    pcVar15 = param_2 + *(longlong *)(param_2 + 0x10);
    pcVar9 = param_2;
  }
  else {
    pcVar9 = *(char **)param_2;
    pcVar13 = pcVar9 + *(longlong *)(param_2 + 0x10);
    pcVar15 = pcVar9 + *(longlong *)(param_2 + 0x10);
  }
  if (pcVar9 != pcVar13) {
    do {
      iVar4 = isspace((int)*pcVar9);
      if (iVar4 != 0) break;
      pcVar9 = pcVar9 + 1;
    } while (pcVar9 != pcVar13);
    pcVar8 = pcVar9;
    if (pcVar9 != pcVar13) {
      while (pcVar8 = pcVar8 + 1, pcVar8 != pcVar13) {
        iVar4 = isspace((int)*pcVar8);
        if (iVar4 == 0) {
          *pcVar9 = *pcVar8;
          pcVar9 = pcVar9 + 1;
        }
      }
    }
  }
  pcVar8 = param_2;
  pcVar13 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pcVar8 = *(char **)param_2;
    pcVar13 = *(char **)param_2;
  }
  lVar10 = (longlong)pcVar9 - (longlong)pcVar13;
  uVar5 = *(longlong *)(param_2 + 0x10) - lVar10;
  uVar11 = (longlong)pcVar15 - (longlong)pcVar9;
  if (uVar5 < (ulonglong)((longlong)pcVar15 - (longlong)pcVar9)) {
    uVar11 = uVar5;
  }
  uVar5 = *(longlong *)(param_2 + 0x10) - uVar11;
  FUN_1e5dd16b4d0(pcVar8 + lVar10,pcVar8 + lVar10 + uVar11,(uVar5 - lVar10) + 1);
  *(ulonglong *)(param_2 + 0x10) = uVar5;
  uVar11 = 0;
  local_res18 = 0;
  if (uVar5 != 0) {
    do {
      pcVar13 = param_2;
      if (0xf < *(ulonglong *)(param_2 + 0x18)) {
        pcVar13 = *(char **)param_2;
      }
      if (pcVar13[uVar11] == '?') {
        uVar5 = param_1[2];
        uVar14 = param_1[3];
        if (uVar5 < uVar14) {
          param_1[2] = uVar5 + 1;
          plVar7 = param_1;
          if (0xf < uVar14) {
            plVar7 = (longlong *)*param_1;
          }
          *(undefined2 *)((longlong)plVar7 + uVar5) = 0x3f;
          local_res18 = (int)uVar11 - 1;
        }
        else {
          if (uVar5 == 0x7fffffffffffffff) {
LAB_1e5dcf48e17:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar11 = uVar5 + 1 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar14 >> 1) < uVar14) {
              uVar11 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar14 >> 1) + uVar14;
              if (uVar11 < uVar1) {
                uVar11 = uVar1;
              }
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          lVar10 = FUN_1e5dcc108e0(uVar11 + 1);
          param_1[2] = uVar5 + 1;
          param_1[3] = uVar11;
          if (uVar14 < 0x10) {
            FUN_1e5dd16b4d0(lVar10,param_1);
            *(undefined2 *)(lVar10 + uVar5) = 0x3f;
            *param_1 = lVar10;
            local_res18 = local_res18 - 1;
          }
          else {
            lVar2 = *param_1;
            FUN_1e5dd16b4d0(lVar10,lVar2);
            *(undefined2 *)(lVar10 + uVar5) = 0x3f;
            lVar12 = lVar2;
            if ((0xfff < uVar14 + 1) &&
               (lVar12 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar12) - 8U)) {
LAB_1e5dcf48dfe:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(lVar12);
            *param_1 = lVar10;
            local_res18 = local_res18 - 1;
          }
        }
      }
      else {
        local_60 = (undefined8 ****)0x0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        if (uVar5 < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        uVar14 = 2;
        if (uVar5 - uVar11 < 2) {
          uVar14 = uVar5 - uVar11;
        }
        pcVar13 = param_2;
        if (0xf < *(ulonglong *)(param_2 + 0x18)) {
          pcVar13 = *(char **)param_2;
        }
        if (0x7fffffffffffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar14 < 0x10) {
          uStack_48 = 0xf;
          local_50 = uVar14;
          FUN_1e5dd16b4d0(&local_60,pcVar13 + uVar11,uVar14);
          *(undefined1 *)((longlong)&local_60 + uVar14) = 0;
        }
        else {
          uVar5 = uVar14 | 0xf;
          if (uVar5 < 0x8000000000000000) {
            if (uVar5 < 0x16) {
              uVar5 = 0x16;
            }
          }
          else {
            uVar5 = 0x7fffffffffffffff;
          }
          ppppuVar6 = (undefined8 ****)FUN_1e5dcc108e0(uVar5 + 1);
          local_60 = ppppuVar6;
          local_50 = uVar14;
          uStack_48 = uVar5;
          FUN_1e5dd16b4d0(ppppuVar6,pcVar13 + uVar11,uVar14);
          *(undefined1 *)((longlong)ppppuVar6 + uVar14) = 0;
          uVar11 = (ulonglong)local_res18;
        }
        ppppuVar6 = &local_60;
        if (0xf < uStack_48) {
          ppppuVar6 = (undefined8 ****)local_60;
        }
        uVar3 = FUN_1e5dd0c6a98(ppppuVar6,0,0x10);
        if (0xf < uStack_48) {
          if ((0xfff < uStack_48 + 1) &&
             (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        uVar5 = param_1[2];
        uVar14 = param_1[3];
        if (uVar5 < uVar14) {
          param_1[2] = uVar5 + 1;
          plVar7 = param_1;
          if (0xf < uVar14) {
            plVar7 = (longlong *)*param_1;
          }
          *(undefined1 *)((longlong)plVar7 + uVar5) = uVar3;
          *(undefined1 *)((longlong)plVar7 + uVar5 + 1) = 0;
          local_res18 = (uint)uVar11;
        }
        else {
          if (uVar5 == 0x7fffffffffffffff) goto LAB_1e5dcf48e17;
          uVar11 = uVar5 + 1 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar14 >> 1) < uVar14) {
              uVar11 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar14 >> 1) + uVar14;
              if (uVar11 < uVar1) {
                uVar11 = uVar1;
              }
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          lVar10 = FUN_1e5dcc108e0(uVar11 + 1);
          param_1[2] = uVar5 + 1;
          param_1[3] = uVar11;
          if (uVar14 < 0x10) {
            FUN_1e5dd16b4d0(lVar10,param_1);
            *(undefined1 *)(lVar10 + uVar5) = uVar3;
            *(undefined1 *)(lVar10 + 1 + uVar5) = 0;
          }
          else {
            lVar2 = *param_1;
            FUN_1e5dd16b4d0(lVar10,lVar2);
            *(undefined1 *)(lVar10 + uVar5) = uVar3;
            *(undefined1 *)(lVar10 + 1 + uVar5) = 0;
            lVar12 = lVar2;
            if ((0xfff < uVar14 + 1) &&
               (lVar12 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar12) - 8U))
            goto LAB_1e5dcf48dfe;
            thunk_FUN_1e5dcd2e250(lVar12);
          }
          *param_1 = lVar10;
        }
      }
      local_res18 = local_res18 + 2;
      uVar11 = (ulonglong)local_res18;
      uVar5 = *(ulonglong *)(param_2 + 0x10);
    } while (local_res18 < uVar5);
  }
  FUN_1e5dcc10ce0(param_2);
  return param_1;
}

