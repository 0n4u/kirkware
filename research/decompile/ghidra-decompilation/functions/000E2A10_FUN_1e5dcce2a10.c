/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2a10
 * RVA: 0xE2A10
 * Ghidra symbol: FUN_1e5dcce2a10
 * Signature: undefined FUN_1e5dcce2a10(void)
 */

undefined8 FUN_1e5dcce2a10(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 ***local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  lVar3 = lVar1 + 0xe0;
  if (*(char *)(lVar1 + 0xc0) == '\0') {
    lVar3 = lVar1;
  }
  uVar4 = *(longlong *)(lVar1 + 0xb8) + param_3;
  if (*(ulonglong *)(lVar1 + 0x130) <= uVar4) {
    return 0xffffffff;
  }
  *(ulonglong *)(lVar1 + 0xb8) = uVar4;
  local_28 = (undefined8 ****)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  FUN_1e5dcc0ca90(&local_28);
  ppppuVar2 = &local_28;
  if (0xf < uStack_10) {
    ppppuVar2 = (undefined8 ****)local_28;
  }
  FUN_1e5dcc2a7f0(*(longlong *)(lVar3 + 0x10) + -0x28,ppppuVar2);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if (0x1f < (ulonglong)((longlong)local_28 + (-8 - (longlong)local_28[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 0;
}

