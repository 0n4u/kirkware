/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2d1d0
 * RVA: 0x32D1D0
 * Ghidra symbol: FUN_1e5dcf2d1d0
 * Signature: undefined FUN_1e5dcf2d1d0(void)
 */

undefined8 * FUN_1e5dcf2d1d0(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ushort ****ppppuVar4;
  longlong lVar5;
  ushort ***local_98;
  undefined8 uStack_90;
  longlong local_88;
  ulonglong uStack_80;
  ulonglong local_70 [5];
  char local_48 [64];
  
  uVar3 = 0;
  if ((param_2 == 0) || (param_3 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 9;
    param_1[3] = 0xf;
    *param_1 = 0x64656d616e6e753c;
    *(undefined1 *)(param_1 + 1) = 0x3e;
    *(undefined1 *)((longlong)param_1 + 9) = 0;
    return param_1;
  }
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  FUN_1e5dcc0ca90(local_70);
  FUN_1e5dcf2cc30(&local_98,local_70);
  if (0xf < local_70[3]) {
    if ((0xfff < local_70[3] + 1) && (0x1f < (local_70[0] - *(longlong *)(local_70[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_70[2] = 0;
  local_70[3] = 0xf;
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  if (local_88 == 0) {
LAB_1e5dcf2d2ce:
    if (param_3 != 0) {
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
    FUN_1e5dcc2b4f0(local_48,0x40,"<unnamed:%08x>");
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    lVar5 = -1;
    do {
      lVar1 = lVar5 + 1;
      lVar5 = lVar5 + 1;
    } while (local_48[lVar1] != '\0');
    FUN_1e5dcc0ca90(param_1,local_48);
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    ppppuVar4 = &local_98;
    if (0xf < uStack_80) {
      ppppuVar4 = (ushort ****)local_98;
    }
    if (local_88 == 3) {
      iVar2 = *(ushort *)ppppuVar4 - 0x435b;
      if (iVar2 == 0) {
        iVar2 = *(byte *)((longlong)ppppuVar4 + 2) - 0x5d;
      }
      if (iVar2 == 0) goto LAB_1e5dcf2d2ce;
    }
    *param_1 = local_98;
    param_1[1] = uStack_90;
    param_1[2] = local_88;
    param_1[3] = uStack_80;
  }
  return param_1;
}

