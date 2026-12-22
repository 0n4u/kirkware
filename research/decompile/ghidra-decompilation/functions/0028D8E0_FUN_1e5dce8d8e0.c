/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8d8e0
 * RVA: 0x28D8E0
 * Ghidra symbol: FUN_1e5dce8d8e0
 * Signature: undefined FUN_1e5dce8d8e0(void)
 */

void FUN_1e5dce8d8e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  undefined8 ***local_48;
  longlong lStack_40;
  longlong local_38;
  ulonglong uStack_30;
  ulonglong local_28 [4];
  
  if (*(longlong *)(param_2 + 0x10) != 0) {
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    local_28[3] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(param_1 + lVar3) != '\0');
    FUN_1e5dcc0ca90(local_28,param_1);
    plVar1 = (longlong *)FUN_1e5dcc2a7f0(local_28,"##trace_sec");
    local_48 = (undefined8 ***)*plVar1;
    lStack_40 = plVar1[1];
    local_38 = plVar1[2];
    uStack_30 = plVar1[3];
    *(undefined1 *)plVar1 = 0;
    plVar1[2] = 0;
    plVar1[3] = 0xf;
    if (0xf < local_28[3]) {
      if (0xfff < local_28[3] + 1) {
        if (0x1f < (local_28[0] - *(longlong *)(local_28[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_28[2] = 0;
    local_28[3] = 0xf;
    local_28[0] = local_28[0] & 0xffffffffffffff00;
    ppppuVar2 = &local_48;
    if (0xf < uStack_30) {
      ppppuVar2 = (undefined8 ****)local_48;
    }
    FUN_1e5dce8af10(ppppuVar2);
    if (0xf < uStack_30) {
      if (0xfff < uStack_30 + 1) {
        if (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

