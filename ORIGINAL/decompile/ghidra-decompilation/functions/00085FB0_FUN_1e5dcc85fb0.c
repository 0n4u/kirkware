/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc85fb0
 * RVA: 0x85FB0
 * Ghidra symbol: FUN_1e5dcc85fb0
 * Signature: undefined FUN_1e5dcc85fb0(void)
 */

uint FUN_1e5dcc85fb0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte *pbVar3;
  longlong lVar4;
  char ******ppppppcVar5;
  uint uVar6;
  int iVar7;
  char *******pppppppcVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  char *******pppppppcVar12;
  ulonglong uVar13;
  char *pcVar14;
  ulonglong uVar15;
  char cVar16;
  longlong local_res8;
  byte *local_res10;
  byte local_68;
  undefined1 local_67 [7];
  char ******local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  
  uVar15 = **(ulonglong **)(param_1 + 0x38);
  if (uVar15 != 0) {
    iVar7 = **(int **)(param_1 + 0x50);
    if (uVar15 < uVar15 + (longlong)iVar7) {
      **(int **)(param_1 + 0x50) = iVar7 + -1;
      pbVar3 = (byte *)**(longlong **)(param_1 + 0x38);
      **(longlong **)(param_1 + 0x38) = (longlong)(pbVar3 + 1);
      return (uint)*pbVar3;
    }
  }
  if (*(longlong *)(param_1 + 0x80) == 0) {
    uVar10 = 0xffffffff;
  }
  else {
    if (**(longlong **)(param_1 + 0x18) == param_1 + 0x70) {
      uVar9 = *(undefined8 *)(param_1 + 0x90);
      lVar4 = *(longlong *)(param_1 + 0x88);
      **(longlong **)(param_1 + 0x18) = lVar4;
      **(longlong **)(param_1 + 0x38) = lVar4;
      **(int **)(param_1 + 0x50) = (int)uVar9 - (int)lVar4;
    }
    uVar9 = *(undefined8 *)(param_1 + 0x80);
    if (*(longlong *)(param_1 + 0x68) == 0) {
      uVar6 = FUN_1e5dd0cbd8c(uVar9);
      uVar10 = 0xffffffff;
      if (uVar6 != 0xffffffff) {
        uVar10 = uVar6 & 0xff;
      }
    }
    else {
      uStack_58 = 0;
      local_50 = 0;
      local_48 = 0xf;
      local_60 = (char ******)0x0;
LAB_1e5dcc86087:
      iVar7 = FUN_1e5dd0cbd8c(uVar9);
      uVar13 = local_48;
      uVar15 = local_50;
      if (iVar7 != -1) {
        cVar16 = (char)iVar7;
        if (local_50 < local_48) {
          pppppppcVar8 = &local_60;
          if (0xf < local_48) {
            pppppppcVar8 = (char *******)local_60;
          }
          pcVar14 = (char *)((longlong)pppppppcVar8 + local_50);
          local_50 = local_50 + 1;
          *pcVar14 = cVar16;
          *(char *)((longlong)pppppppcVar8 + uVar15 + 1) = '\0';
        }
        else {
          if (local_50 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar1 = local_50 + 1;
          uVar11 = uVar1 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (local_48 >> 1) < local_48) {
              uVar11 = 0x7fffffffffffffff;
            }
            else {
              uVar2 = (local_48 >> 1) + local_48;
              if (uVar11 < uVar2) {
                uVar11 = uVar2;
              }
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          pppppppcVar8 = (char *******)FUN_1e5dcc108e0(uVar11 + 1);
          ppppppcVar5 = local_60;
          local_50 = uVar1;
          local_48 = uVar11;
          if (uVar13 < 0x10) {
            FUN_1e5dd16b4d0(pppppppcVar8,&local_60);
            *(char *)((longlong)pppppppcVar8 + uVar15) = cVar16;
            *(char *)((longlong)pppppppcVar8 + uVar15 + 1) = '\0';
            local_60 = (char ******)pppppppcVar8;
          }
          else {
            FUN_1e5dd16b4d0(pppppppcVar8,local_60);
            *(char *)((longlong)pppppppcVar8 + uVar15) = cVar16;
            *(char *)((longlong)pppppppcVar8 + uVar15 + 1) = '\0';
            pppppppcVar12 = (char *******)ppppppcVar5;
            if ((0xfff < uVar13 + 1) &&
               (pppppppcVar12 = (char *******)ppppppcVar5[-1],
               (char *)0x1f < (char *)((longlong)ppppppcVar5 + (-8 - (longlong)pppppppcVar12)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(pppppppcVar12);
            local_60 = (char ******)pppppppcVar8;
          }
        }
        pppppppcVar8 = &local_60;
        if (0xf < local_48) {
          pppppppcVar8 = (char *******)local_60;
        }
        iVar7 = (**(code **)(**(longlong **)(param_1 + 0x68) + 0x30))
                          (*(longlong **)(param_1 + 0x68),param_1 + 0x74,pppppppcVar8,
                           (char *)((longlong)pppppppcVar8 + local_50),&local_res8,&local_68,
                           local_67,&local_res10);
        if ((iVar7 == 0) || (iVar7 == 1)) {
          if (local_res10 == &local_68) goto code_r0x01e5dcc86203;
          pppppppcVar8 = &local_60;
          if (0xf < local_48) {
            pppppppcVar8 = (char *******)local_60;
          }
          pcVar14 = (char *)((longlong)pppppppcVar8 + (local_50 - local_res8));
          while (0 < (longlong)pcVar14) {
            pcVar14 = pcVar14 + -1;
            ungetc((int)pcVar14[local_res8],*(FILE **)(param_1 + 0x80));
          }
          uVar10 = (uint)local_68;
          goto LAB_1e5dcc862a9;
        }
        if (iVar7 == 3) {
          pppppppcVar8 = &local_60;
          if (0xf < local_48) {
            pppppppcVar8 = (char *******)local_60;
          }
          uVar10 = (uint)*(char *)pppppppcVar8;
          goto LAB_1e5dcc862a9;
        }
      }
      uVar10 = 0xffffffff;
LAB_1e5dcc862a9:
      if (0xf < local_48) {
        if ((0xfff < local_48 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  return uVar10;
code_r0x01e5dcc86203:
  pppppppcVar8 = &local_60;
  if (0xf < local_48) {
    pppppppcVar8 = (char *******)local_60;
  }
  uVar15 = local_res8 - (longlong)pppppppcVar8;
  if (local_50 < (ulonglong)(local_res8 - (longlong)pppppppcVar8)) {
    uVar15 = local_50;
  }
  pppppppcVar8 = &local_60;
  if (0xf < local_48) {
    pppppppcVar8 = (char *******)local_60;
  }
  uVar13 = local_50 - uVar15;
  FUN_1e5dd16b4d0(pppppppcVar8,(char *)((longlong)pppppppcVar8 + uVar15));
  uVar9 = *(undefined8 *)(param_1 + 0x80);
  local_50 = uVar13;
  goto LAB_1e5dcc86087;
}

