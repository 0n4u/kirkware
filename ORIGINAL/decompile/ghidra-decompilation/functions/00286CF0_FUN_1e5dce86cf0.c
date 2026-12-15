/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce86cf0
 * RVA: 0x286CF0
 * Ghidra symbol: FUN_1e5dce86cf0
 * Signature: undefined FUN_1e5dce86cf0(void)
 */

void FUN_1e5dce86cf0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *******pppppppuVar4;
  longlong lVar5;
  undefined8 *******pppppppuVar6;
  undefined8 ******ppppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong local_res18;
  undefined8 ******local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_res18 = 0;
  do {
    uVar10 = 0xffffffffffffffff;
    do {
      uVar10 = uVar10 + 1;
    } while (*(char *)(*(longlong *)((longlong)&PTR_s_<hoursOnRecord>_1e5dd2782d0 + local_res18) +
                      uVar10) != '\0');
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    if (uVar10 <= (ulonglong)param_2[2]) {
      if (uVar10 == 0) {
        lVar5 = 0;
      }
      else {
        lVar1 = (longlong)puVar3 + param_2[2];
        lVar5 = thunk_FUN_1e5dd09f340(puVar3,lVar1);
        if ((lVar5 == lVar1) || (lVar5 = lVar5 - (longlong)puVar3, lVar5 == -1))
        goto LAB_1e5dce8713c;
      }
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(char *)(*(longlong *)((longlong)&PTR_s_<hoursOnRecord>_1e5dd2782d0 + local_res18) +
                        lVar1) != '\0');
      uVar10 = lVar1 + lVar5;
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(char *)(*(longlong *)((longlong)&PTR_s_<_hoursOnRecord>_1e5dd2788f0 + local_res18)
                        + lVar1) != '\0');
      puVar3 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      lVar1 = FUN_1e5dcc10870(puVar3,param_2[2],uVar10,
                              *(longlong *)
                               ((longlong)&PTR_s_<_hoursOnRecord>_1e5dd2788f0 + local_res18),lVar1);
      if (lVar1 != -1) {
        local_80 = (undefined8 *******)0x0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        if ((ulonglong)param_2[2] < uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        uVar2 = param_2[2] - uVar10;
        uVar8 = lVar1 - uVar10;
        if (uVar2 < lVar1 - uVar10) {
          uVar8 = uVar2;
        }
        puVar3 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar3 = (undefined8 *)*param_2;
        }
        if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar8 < 0x10) {
          uStack_68 = 0xf;
          local_70 = uVar8;
          FUN_1e5dd16b4d0(&local_80,(longlong)puVar3 + uVar10,uVar8);
          *(undefined1 *)((longlong)&local_80 + uVar8) = 0;
        }
        else {
          uVar2 = uVar8 | 0xf;
          if (uVar2 < 0x8000000000000000) {
            if (uVar2 < 0x16) {
              uVar2 = 0x16;
            }
          }
          else {
            uVar2 = 0x7fffffffffffffff;
          }
          pppppppuVar4 = (undefined8 *******)FUN_1e5dcc108e0(uVar2 + 1);
          local_80 = pppppppuVar4;
          local_70 = uVar8;
          uStack_68 = uVar2;
          FUN_1e5dd16b4d0(pppppppuVar4,(longlong)puVar3 + uVar10,uVar8);
          *(undefined1 *)(uVar8 + (longlong)pppppppuVar4) = 0;
        }
        uVar10 = local_70;
        pppppppuVar4 = &local_80;
        if (0xf < uStack_68) {
          pppppppuVar4 = (undefined8 *******)local_80;
        }
        lVar1 = (longlong)pppppppuVar4 + local_70;
        pppppppuVar6 = &local_80;
        if (0xf < uStack_68) {
          pppppppuVar6 = (undefined8 *******)local_80;
        }
        lVar5 = thunk_FUN_1e5dd09e670(pppppppuVar6,lVar1,0x2c);
        if (lVar5 != lVar1) {
          lVar5 = FUN_1e5dd09f7f0(lVar5,lVar1,0x2c);
        }
        pppppppuVar6 = &local_80;
        if (0xf < uStack_68) {
          pppppppuVar6 = (undefined8 *******)local_80;
        }
        lVar1 = lVar5 - (longlong)pppppppuVar6;
        uVar10 = (longlong)pppppppuVar4 + (uVar10 - lVar5);
        if (local_70 - lVar1 < uVar10) {
          uVar10 = local_70 - lVar1;
        }
        pppppppuVar4 = &local_80;
        if (0xf < uStack_68) {
          pppppppuVar4 = (undefined8 *******)local_80;
        }
        uVar8 = local_70 - uVar10;
        FUN_1e5dd16b4d0((longlong)pppppppuVar4 + lVar1,uVar10 + (longlong)pppppppuVar4 + lVar1,
                        (uVar8 - lVar1) + 1);
        local_70 = uVar8;
        pppppppuVar4 = (undefined8 *******)local_80;
        uVar10 = uStack_68;
        while (local_80 = pppppppuVar4, uStack_68 = uVar10, local_70 != 0) {
          pppppppuVar6 = &local_80;
          if (0xf < uVar10) {
            pppppppuVar6 = pppppppuVar4;
          }
          if (0x20 < *(byte *)((local_70 - 1) + (longlong)pppppppuVar6)) break;
          local_70 = local_70 - 1;
          pppppppuVar6 = &local_80;
          if (0xf < uVar10) {
            pppppppuVar6 = pppppppuVar4;
          }
          *(undefined1 *)((longlong)pppppppuVar6 + local_70) = 0;
          pppppppuVar4 = (undefined8 *******)local_80;
          uVar10 = uStack_68;
        }
        uVar8 = 0;
        if (local_70 != 0) {
          do {
            pppppppuVar6 = &local_80;
            if (0xf < uVar10) {
              pppppppuVar6 = pppppppuVar4;
            }
          } while ((*(byte *)((longlong)pppppppuVar6 + uVar8) < 0x21) &&
                  (uVar8 = uVar8 + 1, uVar8 < local_70));
        }
        local_60 = (undefined8 ******)0x0;
        uStack_58 = 0;
        if (local_70 < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        uVar2 = 0xffffffffffffffff;
        if (local_70 - uVar8 != 0xffffffffffffffff) {
          uVar2 = local_70 - uVar8;
        }
        pppppppuVar6 = &local_80;
        if (0xf < uVar10) {
          pppppppuVar6 = pppppppuVar4;
        }
        if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar2 < 0x10) {
          uStack_48 = 0xf;
          local_50 = uVar2;
          FUN_1e5dd16b4d0(&local_60,(longlong)pppppppuVar6 + uVar8);
          *(undefined1 *)((longlong)&local_60 + uVar2) = 0;
          uVar9 = uStack_48;
          uVar2 = local_50;
          ppppppuVar7 = local_60;
        }
        else {
          uVar9 = uVar2 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (uVar9 < 0x16) {
              uVar9 = 0x16;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          ppppppuVar7 = (undefined8 ******)FUN_1e5dcc108e0(uVar9 + 1);
          local_60 = ppppppuVar7;
          local_50 = uVar2;
          uStack_48 = uVar9;
          FUN_1e5dd16b4d0(ppppppuVar7,(longlong)pppppppuVar6 + uVar8);
          *(undefined1 *)((longlong)ppppppuVar7 + uVar2) = 0;
          pppppppuVar4 = (undefined8 *******)local_80;
          uVar10 = uStack_68;
        }
        if (0xf < uVar10) {
          if ((0xfff < uVar10 + 1) &&
             (0x1f < (ulonglong)((longlong)pppppppuVar4 + (-8 - (longlong)pppppppuVar4[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_80 = local_60;
        uStack_78 = uStack_58;
        local_70 = local_50;
        uStack_68 = uStack_48;
        if (uVar2 != 0) {
          *(undefined4 *)param_1 = (undefined4)local_60;
          *(undefined4 *)((longlong)param_1 + 4) = local_60._4_4_;
          *(undefined4 *)(param_1 + 1) = (undefined4)uStack_58;
          *(undefined4 *)((longlong)param_1 + 0xc) = uStack_58._4_4_;
          *(undefined4 *)(param_1 + 2) = (undefined4)local_50;
          *(undefined4 *)((longlong)param_1 + 0x14) = local_50._4_4_;
          *(undefined4 *)(param_1 + 3) = (undefined4)uStack_48;
          *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_48._4_4_;
          return;
        }
        if (0xf < uVar9) {
          if ((0xfff < uVar9 + 1) &&
             (0x1f < (ulonglong)((longlong)ppppppuVar7 + (-8 - (longlong)ppppppuVar7[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
    }
LAB_1e5dce8713c:
    local_res18 = local_res18 + 8;
    if (0x27 < local_res18) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
      return;
    }
  } while( true );
}

