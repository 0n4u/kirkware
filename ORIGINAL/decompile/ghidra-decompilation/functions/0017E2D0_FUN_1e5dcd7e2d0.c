/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7e2d0
 * RVA: 0x17E2D0
 * Ghidra symbol: FUN_1e5dcd7e2d0
 * Signature: undefined FUN_1e5dcd7e2d0(void)
 */

undefined8 FUN_1e5dcd7e2d0(undefined8 *param_1,ulonglong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *******pppppppuVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  undefined8 ******local_res8;
  undefined8 ******local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  ulonglong uStack_20;
  
  uVar9 = *param_2;
  if (uVar9 < (ulonglong)param_1[2]) {
    do {
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      iVar4 = isspace((uint)*(byte *)(uVar9 + (longlong)puVar5));
      if (iVar4 == 0) break;
      *param_2 = *param_2 + 1;
      uVar9 = *param_2;
    } while (uVar9 < (ulonglong)param_1[2]);
  }
  uVar1 = *param_2;
  uVar9 = uVar1;
  if (uVar1 < (ulonglong)param_1[2]) {
    puVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    if (*(char *)(uVar1 + (longlong)puVar5) != '+') {
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      if (*(char *)(uVar1 + (longlong)puVar5) != '-') goto LAB_1e5dcd7e363;
    }
    uVar9 = uVar1 + 1;
    *param_2 = uVar9;
  }
LAB_1e5dcd7e363:
  bVar3 = false;
  if (uVar9 < (ulonglong)param_1[2]) {
    do {
      bVar2 = bVar3;
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      iVar4 = isdigit((uint)*(byte *)(uVar9 + (longlong)puVar5));
      if (iVar4 == 0) {
        uVar10 = param_1[3];
        puVar5 = param_1;
        if (0xf < uVar10) {
          puVar5 = (undefined8 *)*param_1;
        }
        uVar9 = *param_2;
        if (*(char *)(uVar9 + (longlong)puVar5) != '.') {
          puVar5 = param_1;
          if (0xf < uVar10) {
            puVar5 = (undefined8 *)*param_1;
          }
          if (*(char *)(uVar9 + (longlong)puVar5) != 'e') {
            puVar5 = param_1;
            if (0xf < uVar10) {
              puVar5 = (undefined8 *)*param_1;
            }
            if (*(char *)(uVar9 + (longlong)puVar5) != 'E') break;
          }
        }
      }
      bVar2 = true;
      *param_2 = *param_2 + 1;
      uVar9 = *param_2;
      bVar3 = true;
    } while (uVar9 < (ulonglong)param_1[2]);
    if (bVar2) {
      local_38 = (undefined8 *******)0x0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      if ((ulonglong)param_1[2] < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      uVar6 = param_1[2] - uVar1;
      uVar10 = uVar9 - uVar1;
      if (uVar6 < uVar9 - uVar1) {
        uVar10 = uVar6;
      }
      if (0xf < (ulonglong)param_1[3]) {
        param_1 = (undefined8 *)*param_1;
      }
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x10) {
          uStack_20 = 0xf;
          local_28 = uVar10;
          FUN_1e5dd16b4d0(&local_38,uVar1 + (longlong)param_1);
          *(undefined1 *)((longlong)&local_38 + uVar10) = 0;
        }
        else {
          uVar6 = uVar10 | 0xf;
          uVar9 = 0x7fffffffffffffff;
          if ((uVar6 < 0x8000000000000000) && (uVar9 = uVar6, uVar6 < 0x16)) {
            uVar9 = 0x16;
          }
          pppppppuVar7 = (undefined8 *******)FUN_1e5dcc108e0(uVar9 + 1);
          local_38 = pppppppuVar7;
          local_28 = uVar10;
          uStack_20 = uVar9;
          FUN_1e5dd16b4d0(pppppppuVar7,uVar1 + (longlong)param_1);
          *(undefined1 *)((longlong)pppppppuVar7 + uVar10) = 0;
        }
        piVar8 = (int *)FUN_1e5dd0c5c70();
        pppppppuVar7 = &local_38;
        if (0xf < uStack_20) {
          pppppppuVar7 = (undefined8 *******)local_38;
        }
        *piVar8 = 0;
        FUN_1e5dd0cafd4(pppppppuVar7,&local_res8);
        if (pppppppuVar7 != (undefined8 *******)local_res8) {
          if (*piVar8 == 0x22) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d664("stod argument out of range");
          }
          *param_3 = CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da);
          if (0xf < uStack_20) {
            if ((0xfff < uStack_20 + 1) &&
               (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          return 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d61c("invalid stod argument");
      }
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
  }
  return 0;
}

