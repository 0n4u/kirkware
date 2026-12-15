/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8aa10
 * RVA: 0x28AA10
 * Ghidra symbol: FUN_1e5dce8aa10
 * Signature: undefined FUN_1e5dce8aa10(void)
 */

longlong * FUN_1e5dce8aa10(longlong *param_1,char *param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  char cVar3;
  bool bVar4;
  ulonglong uVar5;
  char *****pppppcVar6;
  char ******ppppppcVar7;
  char ******ppppppcVar8;
  char *pcVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  char *****local_60;
  longlong lStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  
  lStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = (char *****)0x0;
  puVar1 = (ulonglong *)(param_2 + 0x10);
  uVar12 = *puVar1;
  if (param_3 + 8 < uVar12) {
    uVar12 = param_3 + 8;
  }
  FUN_1e5dcc1e9f0(&local_60,uVar12);
  bVar4 = false;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(char **)param_2;
  }
  pcVar9 = param_2 + *puVar1;
  ppppppcVar7 = (char ******)local_60;
  uVar12 = local_50;
  uVar5 = uStack_48;
  for (; uStack_48 = uVar5, local_50 = uVar12, param_2 != pcVar9; param_2 = param_2 + 1) {
    cVar3 = *param_2;
    if (cVar3 != '\r') {
      if ((byte)(cVar3 - 9U) < 2) {
        if (!bVar4) {
          if (uVar12 < uVar5) {
            local_50 = uVar12 + 1;
            ppppppcVar8 = &local_60;
            if (0xf < uVar5) {
              ppppppcVar8 = ppppppcVar7;
            }
            ((char *)((longlong)ppppppcVar8 + uVar12))[0] = ' ';
            ((char *)((longlong)ppppppcVar8 + uVar12))[1] = '\0';
          }
          else {
            if (uVar12 == 0x7fffffffffffffff) goto LAB_1e5dce8aecf;
            uVar10 = uVar12 + 1;
            uVar11 = uVar10 | 0xf;
            if (uVar11 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
                uVar11 = 0x7fffffffffffffff;
              }
              else {
                uVar2 = uVar5 + (uVar5 >> 1);
                if (uVar11 < uVar2) {
                  uVar11 = uVar2;
                }
              }
            }
            else {
              uVar11 = 0x7fffffffffffffff;
            }
            ppppppcVar7 = (char ******)FUN_1e5dcc108e0(uVar11 + 1);
            pppppcVar6 = local_60;
            local_50 = uVar10;
            uStack_48 = uVar11;
            if (uVar5 < 0x10) {
              FUN_1e5dd16b4d0(ppppppcVar7,&local_60);
              ((char *)((longlong)ppppppcVar7 + uVar12))[0] = ' ';
              ((char *)((longlong)ppppppcVar7 + uVar12))[1] = '\0';
            }
            else {
              FUN_1e5dd16b4d0(ppppppcVar7,local_60);
              ((char *)((longlong)ppppppcVar7 + uVar12))[0] = ' ';
              ((char *)((longlong)ppppppcVar7 + uVar12))[1] = '\0';
              ppppppcVar8 = (char ******)pppppcVar6;
              if ((0xfff < uVar5 + 1) &&
                 (ppppppcVar8 = (char ******)pppppcVar6[-1],
                 (char *)0x1f < (char *)((longlong)pppppcVar6 + (-8 - (longlong)ppppppcVar8))))
              goto LAB_1e5dce8aeee;
              thunk_FUN_1e5dcd2e250(ppppppcVar8);
            }
            local_60 = (char *****)ppppppcVar7;
          }
          bVar4 = true;
          ppppppcVar7 = (char ******)local_60;
        }
      }
      else {
        bVar13 = false;
        if (cVar3 == ' ') {
          if (bVar4) goto LAB_1e5dce8ace4;
          bVar13 = true;
        }
        bVar4 = bVar13;
        if (uVar12 < uVar5) {
          local_50 = uVar12 + 1;
          ppppppcVar8 = &local_60;
          if (0xf < uVar5) {
            ppppppcVar8 = ppppppcVar7;
          }
          *(char *)((longlong)ppppppcVar8 + uVar12) = cVar3;
          *(char *)((longlong)ppppppcVar8 + uVar12 + 1) = '\0';
          ppppppcVar7 = (char ******)local_60;
        }
        else {
          if (uVar12 == 0x7fffffffffffffff) {
LAB_1e5dce8aecf:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar10 = uVar12 + 1 | 0xf;
          if (uVar10 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
              uVar10 = 0x7fffffffffffffff;
            }
            else {
              uVar11 = (uVar5 >> 1) + uVar5;
              if (uVar10 < uVar11) {
                uVar10 = uVar11;
              }
            }
          }
          else {
            uVar10 = 0x7fffffffffffffff;
          }
          ppppppcVar7 = (char ******)FUN_1e5dcc108e0(uVar10 + 1);
          pppppcVar6 = local_60;
          local_50 = uVar12 + 1;
          uStack_48 = uVar10;
          if (uVar5 < 0x10) {
            FUN_1e5dd16b4d0(ppppppcVar7,&local_60);
            *(char *)((longlong)ppppppcVar7 + uVar12) = cVar3;
            *(char *)((longlong)ppppppcVar7 + uVar12 + 1) = '\0';
            local_60 = (char *****)ppppppcVar7;
          }
          else {
            FUN_1e5dd16b4d0(ppppppcVar7,local_60);
            *(char *)((longlong)ppppppcVar7 + uVar12) = cVar3;
            *(char *)((longlong)ppppppcVar7 + uVar12 + 1) = '\0';
            ppppppcVar8 = (char ******)pppppcVar6;
            if ((0xfff < uVar5 + 1) &&
               (ppppppcVar8 = (char ******)pppppcVar6[-1],
               (char *)0x1f < (char *)((longlong)pppppcVar6 + (-8 - (longlong)ppppppcVar8)))) {
LAB_1e5dce8aeee:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(ppppppcVar8);
            local_60 = (char *****)ppppppcVar7;
          }
        }
      }
    }
LAB_1e5dce8ace4:
    uVar12 = local_50;
    uVar5 = uStack_48;
  }
  while (local_50 != 0) {
    ppppppcVar8 = &local_60;
    if (0xf < uStack_48) {
      ppppppcVar8 = ppppppcVar7;
    }
    if (*(char *)ppppppcVar8 != ' ') {
      if (local_50 != 0) goto LAB_1e5dce8ae50;
      break;
    }
    ppppppcVar8 = &local_60;
    if (0xf < uStack_48) {
      ppppppcVar8 = ppppppcVar7;
    }
    uVar12 = local_50 - (local_50 != 0);
    FUN_1e5dd16b4d0(ppppppcVar8,(char *)((longlong)ppppppcVar8 + (ulonglong)(local_50 != 0)),
                    uVar12 + 1);
    local_50 = uVar12;
    ppppppcVar7 = (char ******)local_60;
  }
  goto LAB_1e5dce8ad86;
  while( true ) {
    local_50 = local_50 - 1;
    ppppppcVar8 = &local_60;
    if (0xf < uStack_48) {
      ppppppcVar8 = ppppppcVar7;
    }
    *(char *)((longlong)ppppppcVar8 + local_50) = '\0';
    ppppppcVar7 = (char ******)local_60;
    if (local_50 == 0) break;
LAB_1e5dce8ae50:
    ppppppcVar8 = &local_60;
    if (0xf < uStack_48) {
      ppppppcVar8 = ppppppcVar7;
    }
    if (*(char *)((longlong)ppppppcVar8 + (local_50 - 1)) != ' ') break;
  }
LAB_1e5dce8ad86:
  if (param_3 < local_50) {
    ppppppcVar8 = &local_60;
    if (0xf < uStack_48) {
      ppppppcVar8 = ppppppcVar7;
    }
    local_50 = param_3;
    *(char *)((longlong)ppppppcVar8 + param_3) = '\0';
    FUN_1e5dcc2a7f0(&local_60,&DAT_1e5dd26e7f0,3);
    ppppppcVar7 = (char ******)local_60;
  }
  if (local_50 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 7;
    param_1[3] = 0xf;
    *(undefined4 *)param_1 = 0x706d6528;
    *(undefined2 *)((longlong)param_1 + 4) = 0x7974;
    *(undefined1 *)((longlong)param_1 + 6) = 0x29;
    *(undefined1 *)((longlong)param_1 + 7) = 0;
    if (0xf < uStack_48) {
      ppppppcVar8 = ppppppcVar7;
      if ((0xfff < uStack_48 + 1) &&
         (ppppppcVar8 = (char ******)ppppppcVar7[-1],
         (char *)0x1f < (char *)((longlong)ppppppcVar7 + (-8 - (longlong)ppppppcVar8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(ppppppcVar8);
    }
  }
  else {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = (longlong)local_60;
    param_1[1] = lStack_58;
    param_1[2] = local_50;
    param_1[3] = uStack_48;
  }
  return param_1;
}

