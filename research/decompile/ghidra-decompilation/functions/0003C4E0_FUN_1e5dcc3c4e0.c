/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3c4e0
 * RVA: 0x3C4E0
 * Ghidra symbol: FUN_1e5dcc3c4e0
 * Signature: undefined FUN_1e5dcc3c4e0(void)
 */

undefined4 FUN_1e5dcc3c4e0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ushort ******ppppppuVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 local_res10 [4];
  undefined4 local_res20 [2];
  undefined4 local_38 [2];
  ushort *****local_30 [2];
  longlong local_20;
  ulonglong local_18;
  
  local_res10[0] = param_2;
  iVar1 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
  if (iVar1 != 0) {
    dVar6 = (double)(*DAT_1e5dd3ea108)();
    local_38[0] = 3;
    puVar4 = local_res10;
    if (-1 < (int)dVar6) {
      puVar4 = local_res20;
    }
    puVar2 = local_38;
    if ((int)dVar6 < 4) {
      puVar2 = puVar4;
    }
    return *puVar2;
  }
  iVar1 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
  if (iVar1 == 0) {
    return param_3;
  }
  FUN_1e5dcc52d50(local_30,param_1);
  ppppppuVar3 = local_30;
  if (0xf < local_18) {
    ppppppuVar3 = (ushort ******)local_30[0];
  }
  if (local_20 == 3) {
    iVar1 = *(ushort *)ppppppuVar3 - 0x6f74;
    if (iVar1 == 0) {
      iVar1 = *(byte *)((longlong)ppppppuVar3 + 2) - 0x70;
    }
    if (iVar1 != 0) goto LAB_1e5dcc3c5c7;
    uVar5 = 0;
  }
  else {
LAB_1e5dcc3c5c7:
    ppppppuVar3 = local_30;
    if (0xf < local_18) {
      ppppppuVar3 = (ushort ******)local_30[0];
    }
    if (local_20 == 6) {
      iVar1 = *(int *)ppppppuVar3 + -0x74746f62;
      if (iVar1 == 0) {
        iVar1 = *(ushort *)((longlong)ppppppuVar3 + 4) - 0x6d6f;
      }
      if (iVar1 == 0) {
        uVar5 = 1;
        goto LAB_1e5dcc3c653;
      }
    }
    ppppppuVar3 = local_30;
    if (0xf < local_18) {
      ppppppuVar3 = (ushort ******)local_30[0];
    }
    if (local_20 == 5) {
      iVar1 = *(int *)ppppppuVar3 + -0x68676972;
      if (iVar1 == 0) {
        iVar1 = *(byte *)((longlong)ppppppuVar3 + 4) - 0x74;
      }
      if (iVar1 == 0) {
        uVar5 = 2;
        goto LAB_1e5dcc3c653;
      }
    }
    ppppppuVar3 = local_30;
    if (0xf < local_18) {
      ppppppuVar3 = (ushort ******)local_30[0];
    }
    if ((local_20 != 4) || (*(int *)ppppppuVar3 != 0x7466656c)) {
      if (local_18 < 0x10) {
        return param_3;
      }
      if ((local_18 + 1 < 0x1000) ||
         ((ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1])) < 0x20)) {
        thunk_FUN_1e5dcd2e250();
        return param_3;
      }
      goto LAB_1e5dcc3c6cb;
    }
    uVar5 = 3;
  }
LAB_1e5dcc3c653:
  if (0xf < local_18) {
    if ((0xfff < local_18 + 1) &&
       (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1])))) {
LAB_1e5dcc3c6cb:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar5;
}

