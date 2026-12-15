/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce872b0
 * RVA: 0x2872B0
 * Ghidra symbol: FUN_1e5dce872b0
 * Signature: undefined FUN_1e5dce872b0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1e5dce872b0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *******pppppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *******local_80;
  undefined8 *local_78;
  undefined8 *******local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40;
  ulonglong uStack_38;
  
  uVar7 = 0;
  if (param_2[2] == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 *******)0x0;
  FUN_1e5dcc36b40(&local_70);
  uVar8 = uVar7;
  if (param_2[2] != 0) {
    do {
      puVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      iVar3 = tolower((uint)*(byte *)((longlong)puVar4 + uVar8));
      pppppppuVar6 = &local_70;
      if (0xf < local_58) {
        pppppppuVar6 = local_70;
      }
      *(char *)((longlong)pppppppuVar6 + uVar8) = (char)iVar3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulonglong)param_2[2]);
  }
  local_80 = &local_70;
  uVar8 = uVar7;
  local_78 = param_2;
  while( true ) {
    pppppppuVar6 = &local_70;
    if (0xf < local_58) {
      pppppppuVar6 = local_70;
    }
    if ((((local_60 < 0xd) || (local_60 - 0xd < uVar8)) ||
        (lVar1 = local_60 + (longlong)pppppppuVar6,
        lVar5 = thunk_FUN_1e5dd09f340((longlong)pppppppuVar6 + uVar8,lVar1), lVar5 == lVar1)) ||
       (lVar5 - (longlong)pppppppuVar6 == -1)) goto LAB_1e5dce874b0;
    FUN_1e5dce87640(&local_80,&local_50);
    if (local_40 != 0) break;
    uVar8 = (lVar5 - (longlong)pppppppuVar6) + 1;
    if (0xf < uStack_38) {
      if ((0xfff < uStack_38 + 1) &&
         (0x1f < (CONCAT44(uStack_4c,local_50) - *(longlong *)(CONCAT44(uStack_4c,local_50) + -8)) -
                 8U)) goto LAB_1e5dce87616;
      thunk_FUN_1e5dcd2e250();
    }
  }
LAB_1e5dce8742d:
  *(undefined4 *)param_1 = local_50;
  *(undefined4 *)((longlong)param_1 + 4) = uStack_4c;
  *(undefined4 *)(param_1 + 1) = uStack_48;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_44;
  param_1[2] = local_40;
  param_1[3] = uStack_38;
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
LAB_1e5dce8762b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
LAB_1e5dce87474:
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
LAB_1e5dce874b0:
  uVar8 = 0xffffffffffffffff;
  do {
    uVar9 = uVar8 + 1;
    pcVar2 = "app/4000" + uVar8;
    uVar8 = uVar9;
  } while (*pcVar2 != '\0');
  pppppppuVar6 = &local_70;
  if (0xf < local_58) {
    pppppppuVar6 = local_70;
  }
  if ((uVar9 <= local_60) && (uVar7 <= local_60 - uVar9)) {
    uVar8 = uVar7;
    if (uVar9 == 0) goto LAB_1e5dce87521;
    lVar1 = local_60 + (longlong)pppppppuVar6;
    lVar5 = thunk_FUN_1e5dd09f340((longlong)pppppppuVar6 + uVar7,lVar1);
    if (lVar5 != lVar1) {
      uVar8 = lVar5 - (longlong)pppppppuVar6;
      goto LAB_1e5dce87521;
    }
LAB_1e5dce875c0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    if (local_58 < 0x10) {
      return param_1;
    }
    if ((local_58 + 1 < 0x1000) ||
       ((ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])) < 0x20))
    goto LAB_1e5dce87474;
    goto LAB_1e5dce8762b;
  }
  uVar8 = 0xffffffffffffffff;
LAB_1e5dce87521:
  if (uVar8 == 0xffffffffffffffff) goto LAB_1e5dce875c0;
  uVar7 = uVar8 + 9;
  if (local_60 <= uVar7) {
LAB_1e5dce8755c:
    FUN_1e5dce87640(&local_80,&local_50);
    if (local_40 == 0) {
      if (0xf < uStack_38) {
        if ((0xfff < uStack_38 + 1) &&
           (0x1f < (CONCAT44(uStack_4c,local_50) - *(longlong *)(CONCAT44(uStack_4c,local_50) + -8))
                   - 8U)) {
LAB_1e5dce87616:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dce874b0;
    }
    goto LAB_1e5dce8742d;
  }
  pppppppuVar6 = &local_70;
  if (0xf < local_58) {
    pppppppuVar6 = local_70;
  }
  iVar3 = isdigit((uint)*(byte *)((longlong)pppppppuVar6 + uVar7));
  if (iVar3 == 0) goto LAB_1e5dce8755c;
  uVar7 = uVar8 + 1;
  goto LAB_1e5dce874b0;
}

