/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd98540
 * RVA: 0x198540
 * Ghidra symbol: FUN_1e5dcd98540
 * Signature: undefined FUN_1e5dcd98540(void)
 */

longlong * FUN_1e5dcd98540(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *******pppppppuVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined8 ******local_30;
  longlong lStack_28;
  ulonglong local_20;
  ulonglong uStack_18;
  
  uVar7 = 0;
  lStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0xf;
  local_30 = (undefined8 *******)0x0;
  uVar8 = param_2[2];
  if ((uVar8 & 3) != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    return param_1;
  }
  uVar9 = uVar7;
  if (uVar8 != 0) {
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    if (*(char *)((uVar8 - 1) + (longlong)puVar1) == '=') {
      if (1 < uVar8) {
        puVar1 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar1 = (undefined8 *)*param_2;
        }
        if (*(char *)((uVar8 - 2) + (longlong)puVar1) == '=') {
          uVar9 = 2;
          goto LAB_1e5dcd985de;
        }
      }
      uVar9 = 1;
    }
  }
LAB_1e5dcd985de:
  lVar6 = (uVar8 >> 2) * 3 - uVar9;
  if (lVar6 == 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
    local_30._0_1_ = 0;
    local_20 = 0;
  }
  else {
    FUN_1e5dcc36b40(&local_30,lVar6,0);
  }
  uVar8 = uVar7;
  if (param_2[2] != 0) {
    do {
      uVar9 = param_2[3];
      puVar1 = param_2;
      if (0xf < uVar9) {
        puVar1 = (undefined8 *)*param_2;
      }
      uVar5 = 0;
      uVar4 = uVar5;
      if (*(char *)((longlong)puVar1 + uVar7) != '=') {
        puVar1 = param_2;
        if (0xf < uVar9) {
          puVar1 = (undefined8 *)*param_2;
        }
        uVar4 = *(uint *)(&DAT_1e5dd269c60 + (ulonglong)*(byte *)((longlong)puVar1 + uVar7) * 4);
      }
      puVar1 = param_2;
      if (0xf < uVar9) {
        puVar1 = (undefined8 *)*param_2;
      }
      uVar3 = 0;
      uVar10 = uVar3;
      if (*(char *)((longlong)puVar1 + uVar7 + 1) != '=') {
        puVar1 = param_2;
        if (0xf < uVar9) {
          puVar1 = (undefined8 *)*param_2;
        }
        uVar10 = *(uint *)(&DAT_1e5dd269c60 + (ulonglong)*(byte *)((longlong)puVar1 + uVar7 + 1) * 4
                          );
      }
      puVar1 = param_2;
      if (0xf < uVar9) {
        puVar1 = (undefined8 *)*param_2;
      }
      if (*(char *)(uVar7 + 2 + (longlong)puVar1) != '=') {
        puVar1 = param_2;
        if (0xf < uVar9) {
          puVar1 = (undefined8 *)*param_2;
        }
        uVar3 = *(uint *)(&DAT_1e5dd269c60 + (ulonglong)*(byte *)(uVar7 + 2 + (longlong)puVar1) * 4)
        ;
      }
      puVar1 = param_2;
      if (0xf < uVar9) {
        puVar1 = (undefined8 *)*param_2;
      }
      if (*(char *)(uVar7 + 3 + (longlong)puVar1) != '=') {
        puVar1 = param_2;
        if (0xf < uVar9) {
          puVar1 = (undefined8 *)*param_2;
        }
        uVar5 = *(uint *)(&DAT_1e5dd269c60 + (ulonglong)*(byte *)(uVar7 + 3 + (longlong)puVar1) * 4)
        ;
      }
      uVar7 = uVar7 + 4;
      if (((((int)uVar4 < 0) || ((int)uVar10 < 0)) || ((int)uVar3 < 0)) || ((int)uVar5 < 0)) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0xf;
        *(undefined1 *)param_1 = 0;
        if (uStack_18 < 0x10) {
          return param_1;
        }
        if ((0xfff < uStack_18 + 1) &&
           (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
        return param_1;
      }
      uVar5 = ((uVar4 << 6 | uVar10) << 6 | uVar3) << 6 | uVar5;
      uVar9 = uVar8;
      if (uVar8 < local_20) {
        pppppppuVar2 = &local_30;
        if (0xf < uStack_18) {
          pppppppuVar2 = (undefined8 *******)local_30;
        }
        *(char *)((longlong)pppppppuVar2 + uVar8) = (char)(uVar5 >> 0x10);
        uVar9 = uVar8 + 1;
        if (uVar9 < local_20) {
          pppppppuVar2 = &local_30;
          if (0xf < uStack_18) {
            pppppppuVar2 = (undefined8 *******)local_30;
          }
          *(char *)((longlong)pppppppuVar2 + uVar9) = (char)(uVar5 >> 8);
          uVar9 = uVar8 + 2;
          if (uVar9 < local_20) {
            pppppppuVar2 = &local_30;
            if (0xf < uStack_18) {
              pppppppuVar2 = (undefined8 *******)local_30;
            }
            *(char *)((longlong)pppppppuVar2 + uVar9) = (char)uVar5;
            uVar9 = uVar8 + 3;
          }
        }
      }
      uVar8 = uVar9;
    } while (uVar7 < (ulonglong)param_2[2]);
  }
  *param_1 = (longlong)local_30;
  param_1[1] = lStack_28;
  param_1[2] = local_20;
  param_1[3] = uStack_18;
  return param_1;
}

