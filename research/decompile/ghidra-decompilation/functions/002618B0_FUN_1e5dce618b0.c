/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce618b0
 * RVA: 0x2618B0
 * Ghidra symbol: FUN_1e5dce618b0
 * Signature: undefined FUN_1e5dce618b0(void)
 */

void FUN_1e5dce618b0(undefined1 *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *****pppppuVar6;
  undefined8 ******ppppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  bool bVar12;
  undefined1 *local_res8;
  undefined8 *****local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong local_30;
  
  lVar5 = DAT_1e5dd769e88;
  bVar12 = SBORROW4(DAT_1e5dd769ea8,DAT_1e5dd769ea0);
  iVar4 = DAT_1e5dd769ea8 - DAT_1e5dd769ea0;
  if (DAT_1e5dd769ea8 == DAT_1e5dd769ea0) {
    bVar12 = SBORROW4(DAT_1e5dd769eac,DAT_1e5dd769ea4);
    iVar4 = DAT_1e5dd769eac - DAT_1e5dd769ea4;
  }
  local_res8 = param_1;
  if (DAT_1e5dd769ea8 == DAT_1e5dd769ea0 && DAT_1e5dd769eac == DAT_1e5dd769ea4 ||
      bVar12 != iVar4 < 0) {
    if (DAT_1e5dd769e88 == DAT_1e5dd769e90) {
      return;
    }
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0xf;
    local_48 = (undefined8 ******)0x0;
    FUN_1e5dce576d0(0,&local_res8);
    puVar11 = *(undefined1 **)(lVar5 + (longlong)(int)local_res8 * 0x18);
    local_res8 = *(undefined1 **)(lVar5 + 8 + (longlong)(int)local_res8 * 0x18);
    uVar9 = 0;
    uVar10 = 0xf;
    if (puVar11 != local_res8) {
      do {
        uVar3 = *puVar11;
        if (uVar9 < uVar10) {
          local_38 = uVar9 + 1;
          ppppppuVar7 = &local_48;
          if (0xf < uVar10) {
            ppppppuVar7 = (undefined8 ******)local_48;
          }
          *(undefined1 *)((longlong)ppppppuVar7 + uVar9) = uVar3;
          *(undefined1 *)((longlong)ppppppuVar7 + uVar9 + 1) = 0;
        }
        else {
          if (uVar9 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar1 = uVar9 + 1;
          uVar8 = uVar1 | 0xf;
          if (uVar8 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar10 >> 1) < uVar10) {
              uVar8 = 0x7fffffffffffffff;
            }
            else {
              uVar2 = (uVar10 >> 1) + uVar10;
              if (uVar8 < uVar2) {
                uVar8 = uVar2;
              }
            }
          }
          else {
            uVar8 = 0x7fffffffffffffff;
          }
          ppppppuVar7 = (undefined8 ******)FUN_1e5dcc108e0(uVar8 + 1);
          pppppuVar6 = local_48;
          local_38 = uVar1;
          local_30 = uVar8;
          if (uVar10 < 0x10) {
            FUN_1e5dd16b4d0(ppppppuVar7,&local_48);
            *(undefined1 *)((longlong)ppppppuVar7 + uVar9) = uVar3;
            *(undefined1 *)((longlong)ppppppuVar7 + uVar9 + 1) = 0;
            local_48 = ppppppuVar7;
          }
          else {
            FUN_1e5dd16b4d0(ppppppuVar7,local_48);
            *(undefined1 *)((longlong)ppppppuVar7 + uVar9) = uVar3;
            *(undefined1 *)((longlong)ppppppuVar7 + uVar9 + 1) = 0;
            FUN_1e5dcc11830(&local_48,pppppuVar6);
            local_48 = ppppppuVar7;
          }
        }
        puVar11 = puVar11 + 0xc;
        uVar9 = local_38;
        uVar10 = local_30;
      } while (puVar11 != local_res8);
    }
    ppppppuVar7 = &local_48;
    if (0xf < uVar10) {
      ppppppuVar7 = (undefined8 ******)local_48;
    }
    if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
      (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),ppppppuVar7);
      uVar10 = local_30;
    }
    if (uVar10 < 0x10) {
      return;
    }
    if ((0xfff < uVar10 + 1) &&
       (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    FUN_1e5dce57250(param_1,&local_48,&DAT_1e5dd769ea0,&DAT_1e5dd769ea8);
    ppppppuVar7 = &local_48;
    if (0xf < local_30) {
      ppppppuVar7 = (undefined8 ******)local_48;
    }
    if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
      (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),ppppppuVar7);
    }
    if (local_30 < 0x10) {
      return;
    }
    if ((0xfff < local_30 + 1) &&
       (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_1e5dcd2e250();
  return;
}

