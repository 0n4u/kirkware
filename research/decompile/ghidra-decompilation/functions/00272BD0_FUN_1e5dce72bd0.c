/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce72bd0
 * RVA: 0x272BD0
 * Ghidra symbol: FUN_1e5dce72bd0
 * Signature: undefined FUN_1e5dce72bd0(void)
 */

void FUN_1e5dce72bd0(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 *local_68;
  undefined4 *puStack_60;
  undefined4 *local_58;
  undefined1 local_50 [40];
  
  lVar4 = param_1[3];
  local_68 = (undefined4 *)0x0;
  puStack_60 = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
LAB_1e5dce72fca:
    *(char *)(param_1 + 3) = (char)lVar4;
    if (local_68 != (undefined4 *)0x0) {
      if ((0xfff < ((longlong)local_58 - (longlong)local_68 & 0xfffffffffffffff0U)) &&
         ((undefined1 *)0x1f <
          (undefined1 *)((longlong)local_68 + (-8 - *(longlong *)(local_68 + -2))))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    return;
  }
  puVar7 = (undefined4 *)0x0;
  do {
    switch(*param_2) {
    case 0x11:
    case 0x12:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      local_88 = CONCAT31(local_88._1_3_,(char)param_1[3]);
      uStack_80 = param_2;
      if (puVar7 == local_58) {
        FUN_1e5dcd0ac80(&local_68);
        puVar7 = puStack_60;
      }
      else {
        uStack_80._0_4_ = SUB84(param_2,0);
        uStack_80._4_4_ = (undefined4)((ulonglong)param_2 >> 0x20);
        *puVar7 = local_88;
        puVar7[1] = uStack_84;
        puVar7[2] = (undefined4)uStack_80;
        puVar7[3] = uStack_80._4_4_;
        puStack_60 = puStack_60 + 4;
        puVar7 = puStack_60;
      }
      break;
    case 0x1a:
      iVar5 = FUN_1e5dce786e0(param_1,*(undefined8 *)(param_2 + 2));
      param_2[4] = iVar5;
      puVar7 = puStack_60;
      if (iVar5 < 0) {
        if (*(int *)(*param_1 + 0x2c) == 0) {
          *(undefined4 *)(*param_1 + 0x2c) = 2;
        }
        *(undefined8 *)(*param_1 + 0x30) = 0;
        *(undefined8 *)(*param_1 + 0x38) = 0;
        if ((*(uint *)(*param_1 + 0x28) & 0x40000) == 0) {
          FUN_1e5dcc0ca20(&local_88,
                          "Invalid lookbehind assertion encountered in the regular expression.");
          FUN_1e5dce44da0(local_50,&local_88,2,0);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dce44e20(local_50);
        }
      }
      break;
    case 0x1c:
      *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 4);
    }
    param_2 = *(undefined4 **)(param_2 + 2);
  } while (param_2 != (undefined4 *)0x0);
LAB_1e5dce72cdc:
  if (local_68 == puVar7) goto LAB_1e5dce72fca;
  if ((char)param_1[6] != '\0') {
    uVar10 = *(longlong *)(*param_1 + 0x40) + 1;
    lVar6 = param_1[7];
    uVar9 = param_1[9] - lVar6;
    if (uVar9 < uVar10) {
      if (0x7fffffffffffffff < uVar10) goto LAB_1e5dce73081;
      if (0x7fffffffffffffff - (uVar9 >> 1) < uVar9) {
        uVar9 = 0x7fffffffffffffff;
      }
      else {
        uVar9 = uVar9 + (uVar9 >> 1);
        if (uVar9 < uVar10) {
          uVar9 = uVar10;
        }
      }
      if (lVar6 != 0) {
        FUN_1e5dcc10e30(param_1 + 7,lVar6);
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
      }
      lVar6 = FUN_1e5dcc108e0(uVar9);
      param_1[7] = lVar6;
      param_1[8] = lVar6;
      param_1[9] = lVar6 + uVar9;
      lVar6 = param_1[7];
LAB_1e5dce72d7d:
      FUN_1e5dd16b110(lVar6,0,uVar10);
      lVar6 = lVar6 + uVar10;
    }
    else {
      uVar9 = param_1[8] - lVar6;
      if (uVar10 <= uVar9) goto LAB_1e5dce72d7d;
      FUN_1e5dd16b110(lVar6,0,uVar9);
      lVar6 = param_1[8];
      FUN_1e5dd16b110(lVar6,0,uVar10 - uVar9);
      lVar6 = (uVar10 - uVar9) + lVar6;
    }
    param_1[8] = lVar6;
    puVar7 = puStack_60;
  }
  puStack_60 = puVar7 + -4;
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)puStack_60;
  piVar2 = *(int **)(puVar7 + -2);
  param_1[5] = 0;
  FUN_1e5dce730c0(param_1,*(undefined8 *)(piVar2 + 2),piVar2 + 6,piVar2 + 0x46,1);
  param_1[5] = 0;
  if ((char)param_1[6] != '\0') {
    uVar10 = *(longlong *)(*param_1 + 0x40) + 1;
    lVar6 = param_1[7];
    uVar9 = param_1[9] - lVar6;
    if (uVar9 < uVar10) {
      if (0x7fffffffffffffff < uVar10) {
LAB_1e5dce73081:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      uVar11 = 0x7fffffffffffffff;
      if ((uVar9 <= 0x7fffffffffffffff - (uVar9 >> 1)) &&
         (uVar11 = (uVar9 >> 1) + uVar9, uVar11 < uVar10)) {
        uVar11 = uVar10;
      }
      if (lVar6 != 0) {
        lVar8 = lVar6;
        if ((0xfff < uVar9) && (lVar8 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar8);
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
      }
      lVar6 = FUN_1e5dcc108e0(uVar11);
      param_1[7] = lVar6;
      param_1[8] = lVar6;
      param_1[9] = lVar6 + uVar11;
      lVar6 = param_1[7];
LAB_1e5dce72e81:
      FUN_1e5dd16b110(lVar6,0,uVar10);
      lVar6 = lVar6 + uVar10;
    }
    else {
      uVar9 = param_1[8] - lVar6;
      if (uVar10 <= uVar9) goto LAB_1e5dce72e81;
      FUN_1e5dd16b110(lVar6,0,uVar9);
      lVar6 = param_1[8];
      FUN_1e5dd16b110(lVar6,0,uVar10 - uVar9);
      lVar6 = (uVar10 - uVar9) + lVar6;
    }
    param_1[8] = lVar6;
  }
  FUN_1e5dce730c0(param_1,*(undefined8 *)(piVar2 + 4),piVar2 + 6,piVar2 + 0x46,2);
  iVar5 = *piVar2;
  puVar7 = puStack_60;
  if ((iVar5 == 0x12) &&
     (piVar3 = *(int **)(piVar2 + 2),
     *(longlong *)(*(longlong *)(piVar3 + 2) + 8) == *(longlong *)(piVar2 + 4))) {
    iVar1 = *piVar3;
    if (iVar1 == 2) {
      iVar5 = 0x17;
      goto LAB_1e5dce72fb7;
    }
    if (iVar1 == 5) {
      *piVar2 = 0x16;
      goto LAB_1e5dce72cdc;
    }
    if (iVar1 != 0xe) {
      if (iVar1 != 0xf) goto LAB_1e5dce72fb7;
      *piVar2 = 0x18;
      goto LAB_1e5dce72cdc;
    }
    if (*(char *)((longlong)piVar3 + 0x25) != '\0') {
      *piVar2 = 0x19;
      goto LAB_1e5dce72cdc;
    }
  }
LAB_1e5dce72fb7:
  *piVar2 = iVar5;
  goto LAB_1e5dce72cdc;
}

