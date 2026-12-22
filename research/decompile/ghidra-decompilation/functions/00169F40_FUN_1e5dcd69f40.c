/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69f40
 * RVA: 0x169F40
 * Ghidra symbol: FUN_1e5dcd69f40
 * Signature: undefined FUN_1e5dcd69f40(void)
 */

undefined8 * FUN_1e5dcd69f40(undefined8 *param_1,char *param_2)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  char *pcVar10;
  char *local_res10;
  ulonglong local_90;
  undefined8 ***local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  longlong local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uStack_80 = 0;
  uVar4 = 0;
  local_78 = 0;
  uVar9 = 0xf;
  local_70 = 0xf;
  local_88 = (undefined8 ****)0x0;
  local_res10 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    local_res10 = *(char **)param_2;
  }
  pcVar10 = local_res10 + *(longlong *)(param_2 + 0x10);
  local_90 = 0x7fffffffffffffff;
  ppppuVar8 = (undefined8 ****)local_88;
  if (local_res10 != pcVar10) {
    do {
      cVar2 = *local_res10;
      if (cVar2 == '\n') {
        while (uVar4 != 0) {
          ppppuVar3 = &local_88;
          if (0xf < uVar9) {
            ppppuVar3 = ppppuVar8;
          }
          if (*(char *)((uVar4 - 1) + (longlong)ppppuVar3) != ' ') {
            ppppuVar3 = &local_88;
            if (0xf < uVar9) {
              ppppuVar3 = ppppuVar8;
            }
            if (*(char *)((uVar4 - 1) + (longlong)ppppuVar3) != '\t') break;
          }
          local_78 = uVar4 - 1;
          ppppuVar3 = &local_88;
          if (0xf < uVar9) {
            ppppuVar3 = ppppuVar8;
          }
          *(undefined1 *)((longlong)ppppuVar3 + (uVar4 - 1)) = 0;
          uVar4 = local_78;
          ppppuVar8 = (undefined8 ****)local_88;
          uVar9 = local_70;
        }
        uVar6 = 0;
        if (uVar4 != 0) {
          do {
            ppppuVar3 = &local_88;
            if (0xf < uVar9) {
              ppppuVar3 = ppppuVar8;
            }
            if (*(char *)((longlong)ppppuVar3 + uVar6) != ' ') {
              ppppuVar3 = &local_88;
              if (0xf < uVar9) {
                ppppuVar3 = ppppuVar8;
              }
              if (*(char *)((longlong)ppppuVar3 + uVar6) != '\t') break;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar4);
        }
        if (uVar6 < uVar4) {
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          if (uVar4 < uVar6) goto LAB_1e5dcd6a4f0;
          uVar7 = 0xffffffffffffffff;
          if (uVar4 - uVar6 != 0xffffffffffffffff) {
            uVar7 = uVar4 - uVar6;
          }
          ppppuVar3 = &local_88;
          if (0xf < uVar9) {
            ppppuVar3 = ppppuVar8;
          }
          if (0x7fffffffffffffff < uVar7) goto LAB_1e5dcd6a4f6;
          if (uVar7 < 0x10) {
            uStack_50 = 0xf;
            local_58 = uVar7;
            FUN_1e5dd16b4d0(&local_68,(undefined1 *)((longlong)ppppuVar3 + uVar6));
            *(undefined1 *)((longlong)&local_68 + uVar7) = 0;
          }
          else {
            uVar4 = uVar7 | 0xf;
            if (uVar4 < 0x8000000000000000) {
              if (uVar4 < 0x16) {
                uVar4 = 0x16;
              }
            }
            else {
              uVar4 = 0x7fffffffffffffff;
            }
            lVar5 = FUN_1e5dcc108e0(uVar4 + 1);
            local_68 = lVar5;
            local_58 = uVar7;
            uStack_50 = uVar4;
            FUN_1e5dd16b4d0(lVar5,(undefined1 *)((longlong)ppppuVar3 + uVar6));
            *(undefined1 *)(lVar5 + uVar7) = 0;
          }
          FUN_1e5dcc384d0(param_1,&local_68);
          if (0xf < uStack_50) {
            if ((0xfff < uStack_50 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U))
            goto LAB_1e5dcd6a4fc;
            thunk_FUN_1e5dcd2e250();
          }
        }
        local_78 = 0;
        ppppuVar3 = &local_88;
        if (0xf < uVar9) {
          ppppuVar3 = ppppuVar8;
        }
        *(undefined1 *)ppppuVar3 = 0;
        uVar4 = local_78;
        ppppuVar8 = (undefined8 ****)local_88;
        uVar9 = local_70;
      }
      else if (cVar2 != '\r') {
        if (uVar4 < uVar9) {
          local_78 = uVar4 + 1;
          ppppuVar3 = &local_88;
          if (0xf < uVar9) {
            ppppuVar3 = ppppuVar8;
          }
          *(char *)((longlong)ppppuVar3 + uVar4) = cVar2;
          *(undefined1 *)((longlong)ppppuVar3 + uVar4 + 1) = 0;
          uVar4 = local_78;
          ppppuVar8 = (undefined8 ****)local_88;
          uVar9 = local_70;
        }
        else {
          if (uVar4 == 0x7fffffffffffffff) goto LAB_1e5dcd6a4f6;
          uVar7 = uVar4 + 1;
          uVar6 = uVar7 | 0xf;
          if (uVar6 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar9 >> 1) < uVar9) {
              uVar6 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar9 >> 1) + uVar9;
              if (uVar6 < uVar1) {
                uVar6 = uVar1;
              }
            }
          }
          else {
            uVar6 = 0x7fffffffffffffff;
          }
          ppppuVar3 = (undefined8 ****)FUN_1e5dcc108e0(uVar6 + 1);
          local_78 = uVar7;
          local_70 = uVar6;
          if (uVar9 < 0x10) {
            FUN_1e5dd16b4d0(ppppuVar3,&local_88);
            *(char *)((longlong)ppppuVar3 + uVar4) = cVar2;
            *(undefined1 *)((longlong)ppppuVar3 + uVar4 + 1) = 0;
          }
          else {
            FUN_1e5dd16b4d0(ppppuVar3,ppppuVar8);
            *(char *)((longlong)ppppuVar3 + uVar4) = cVar2;
            *(undefined1 *)((longlong)ppppuVar3 + uVar4 + 1) = 0;
            if ((0xfff < uVar9 + 1) &&
               ((undefined1 *)0x1f <
                (undefined1 *)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar8[-1]))))
            goto LAB_1e5dcd6a4fc;
            thunk_FUN_1e5dcd2e250();
          }
          local_88 = ppppuVar3;
          uVar4 = uVar7;
          ppppuVar8 = ppppuVar3;
          uVar9 = uVar6;
        }
      }
      local_res10 = local_res10 + 1;
    } while (local_res10 != pcVar10);
    while (uVar4 != 0) {
      ppppuVar3 = &local_88;
      if (0xf < uVar9) {
        ppppuVar3 = ppppuVar8;
      }
      if (*(char *)((uVar4 - 1) + (longlong)ppppuVar3) != ' ') {
        ppppuVar3 = &local_88;
        if (0xf < uVar9) {
          ppppuVar3 = ppppuVar8;
        }
        if (*(char *)((uVar4 - 1) + (longlong)ppppuVar3) != '\t') break;
      }
      local_78 = uVar4 - 1;
      ppppuVar3 = &local_88;
      if (0xf < uVar9) {
        ppppuVar3 = ppppuVar8;
      }
      *(undefined1 *)((longlong)ppppuVar3 + (uVar4 - 1)) = 0;
      uVar4 = local_78;
      ppppuVar8 = (undefined8 ****)local_88;
      uVar9 = local_70;
    }
  }
  uVar6 = 0;
  if (uVar4 != 0) {
    do {
      ppppuVar3 = &local_88;
      if (0xf < uVar9) {
        ppppuVar3 = ppppuVar8;
      }
      if (*(char *)((longlong)ppppuVar3 + uVar6) != ' ') {
        ppppuVar3 = &local_88;
        if (0xf < uVar9) {
          ppppuVar3 = ppppuVar8;
        }
        if (*(char *)((longlong)ppppuVar3 + uVar6) != '\t') break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  if (uVar6 < uVar4) {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    if (uVar4 < uVar6) {
LAB_1e5dcd6a4f0:
      uStack_50 = 0;
      local_58 = 0;
      uStack_60 = 0;
      local_68 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc20e30();
    }
    uVar7 = 0xffffffffffffffff;
    if (uVar4 - uVar6 != 0xffffffffffffffff) {
      uVar7 = uVar4 - uVar6;
    }
    ppppuVar3 = &local_88;
    if (0xf < uVar9) {
      ppppuVar3 = ppppuVar8;
    }
    if (0x7fffffffffffffff < uVar7) {
LAB_1e5dcd6a4f6:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar7 < 0x10) {
      uStack_50 = 0xf;
      local_58 = uVar7;
      FUN_1e5dd16b4d0(&local_68,(undefined1 *)((longlong)ppppuVar3 + uVar6));
      *(undefined1 *)((longlong)&local_68 + uVar7) = 0;
    }
    else {
      uVar4 = uVar7 | 0xf;
      if ((uVar4 < 0x8000000000000000) && (local_90 = uVar4, uVar4 < 0x16)) {
        local_90 = 0x16;
      }
      lVar5 = FUN_1e5dcc108e0(local_90 + 1);
      uStack_50 = local_90;
      local_68 = lVar5;
      local_58 = uVar7;
      FUN_1e5dd16b4d0(lVar5,(undefined1 *)((longlong)ppppuVar3 + uVar6));
      *(undefined1 *)(lVar5 + uVar7) = 0;
    }
    FUN_1e5dcc384d0(param_1,&local_68);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
LAB_1e5dcd6a4fc:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  if (0xf < uVar9) {
    ppppuVar3 = ppppuVar8;
    if ((0xfff < uVar9 + 1) &&
       (ppppuVar3 = (undefined8 ****)ppppuVar8[-1],
       (undefined1 *)0x1f < (undefined1 *)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar3)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppuVar3);
  }
  return param_1;
}

