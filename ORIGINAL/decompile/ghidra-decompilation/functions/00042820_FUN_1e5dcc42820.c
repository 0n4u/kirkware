/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc42820
 * RVA: 0x42820
 * Ghidra symbol: FUN_1e5dcc42820
 * Signature: undefined FUN_1e5dcc42820(void)
 */

undefined8 FUN_1e5dcc42820(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong local_28 [4];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_2 + lVar2) != '\0');
  FUN_1e5dcc0ca90(local_28);
  uVar1 = FUN_1e5dcc45b10(param_1,local_28);
  if (0xf < (ulonglong)local_28[3]) {
    lVar2 = local_28[0];
    if (0xfff < local_28[3] + 1U) {
      lVar2 = *(longlong *)(local_28[0] + -8);
      if (0x1f < (local_28[0] - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  return uVar1;
}

