/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce73b60
 * RVA: 0x273B60
 * Ghidra symbol: FUN_1e5dce73b60
 * Signature: undefined FUN_1e5dce73b60(void)
 */

int FUN_1e5dce73b60(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  undefined8 ****ppppuVar4;
  ulonglong uVar5;
  undefined8 ***local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  ulonglong uStack_10;
  
  lVar1 = *param_1;
  iVar2 = FUN_1e5dce78d90(lVar1);
  if (iVar2 == 0) {
    local_28 = (undefined8 ****)0x0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    if (param_2 == param_3) {
      local_18 = 0;
      uStack_10 = 0xf;
      local_28 = (undefined8 ****)0x0;
    }
    else {
      FUN_1e5dcc0ca90(&local_28,param_2,param_3 - param_2);
    }
    uVar5 = 0;
    if (local_18 != 0) {
      do {
        ppppuVar3 = &local_28;
        if (0xf < uStack_10) {
          ppppuVar3 = (undefined8 ****)local_28;
        }
        ppppuVar4 = &local_28;
        if (0xf < uStack_10) {
          ppppuVar4 = (undefined8 ****)local_28;
        }
        *(undefined1 *)((longlong)ppppuVar4 + uVar5) =
             *(undefined1 *)((ulonglong)*(byte *)((longlong)ppppuVar3 + uVar5) + 0x104 + lVar1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_18);
    }
    ppppuVar3 = &local_28;
    if (0xf < uStack_10) {
      ppppuVar3 = (undefined8 ****)local_28;
    }
    iVar2 = FUN_1e5dce78d90(lVar1,ppppuVar3);
    if (0xf < uStack_10) {
      if ((0xfff < uStack_10 + 1) &&
         (0x1f < (ulonglong)((longlong)local_28 + (-8 - (longlong)local_28[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return iVar2;
}

