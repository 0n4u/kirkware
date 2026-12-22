/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd925b0
 * RVA: 0x1925B0
 * Ghidra symbol: FUN_1e5dcd925b0
 * Signature: undefined FUN_1e5dcd925b0(void)
 */

undefined8 FUN_1e5dcd925b0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *****pppppuVar2;
  size_t sVar3;
  ulonglong uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined8 ******ppppppuVar7;
  undefined1 *puVar8;
  undefined8 *_Buf2;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong _Size;
  ulonglong uVar11;
  undefined8 *****local_38;
  undefined8 uStack_30;
  size_t local_28;
  ulonglong local_20;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2[2] == 0) {
    return 1;
  }
  puVar6 = (undefined1 *)FUN_1e5dcf2de20();
  puVar8 = &DAT_1e5dd243c45;
  if (puVar6 != (undefined1 *)0x0) {
    puVar8 = puVar6;
  }
  local_38 = (undefined8 ******)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (puVar8[lVar10] != '\0');
  FUN_1e5dcc0ca90(&local_38);
  uVar4 = local_20;
  sVar3 = local_28;
  pppppuVar2 = local_38;
  uVar1 = param_2[2];
  uVar11 = param_2[3];
  _Buf2 = param_2;
  if (0xf < uVar11) {
    _Buf2 = (undefined8 *)*param_2;
  }
  ppppppuVar7 = &local_38;
  if (0xf < local_20) {
    ppppppuVar7 = (undefined8 ******)local_38;
  }
  if ((uVar1 == local_28) &&
     ((local_28 == 0 || (iVar5 = memcmp(ppppppuVar7,_Buf2,local_28), iVar5 == 0)))) {
LAB_1e5dcd926bd:
    uVar9 = 1;
  }
  else {
    if (uVar1 <= sVar3) {
      if (0xf < uVar11) {
        param_2 = (undefined8 *)*param_2;
      }
      uVar11 = uVar1;
      if (sVar3 < uVar1) {
        uVar11 = sVar3;
      }
      ppppppuVar7 = &local_38;
      if (0xf < uVar4) {
        ppppppuVar7 = (undefined8 ******)pppppuVar2;
      }
      _Size = uVar11;
      if (uVar1 < uVar11) {
        _Size = uVar1;
      }
      iVar5 = memcmp(ppppppuVar7,param_2,_Size);
      if (((iVar5 == 0) && (uVar1 <= uVar11)) && (uVar11 <= uVar1)) goto LAB_1e5dcd926bd;
    }
    uVar9 = 0;
  }
  if (0xf < uVar4) {
    ppppppuVar7 = (undefined8 ******)pppppuVar2;
    if ((0xfff < uVar4 + 1) &&
       (ppppppuVar7 = (undefined8 ******)pppppuVar2[-1],
       0x1f < (ulonglong)((longlong)pppppuVar2 + (-8 - (longlong)ppppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppppuVar7);
  }
  return uVar9;
}

