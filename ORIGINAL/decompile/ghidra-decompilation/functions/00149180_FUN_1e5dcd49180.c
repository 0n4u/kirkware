/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49180
 * RVA: 0x149180
 * Ghidra symbol: FUN_1e5dcd49180
 * Signature: undefined FUN_1e5dcd49180(void)
 */

undefined4 * FUN_1e5dcd49180(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  *param_1 = *param_2;
  FUN_1e5dcd4a020(param_1 + 2,param_2 + 2);
  plVar1 = (longlong *)(param_2 + 8);
  plVar2 = (longlong *)(param_1 + 8);
  if (plVar2 != plVar1) {
    lVar3 = *plVar2;
    if (lVar3 != 0) {
      lVar4 = lVar3;
      if ((0xfff < (*(longlong *)(param_1 + 0xc) - lVar3 & 0xfffffffffffffffcU)) &&
         (lVar4 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar4);
      *plVar2 = 0;
      *(undefined8 *)(param_1 + 10) = 0;
      *(undefined8 *)(param_1 + 0xc) = 0;
    }
    *plVar2 = *plVar1;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 10) = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
  }
  FUN_1e5dcc1eb30(param_1 + 0xe,param_2 + 0xe);
  FUN_1e5dcc1eb30(param_1 + 0x16,param_2 + 0x16);
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x81) = *(undefined4 *)((longlong)param_2 + 0x81);
  param_1[0x22] = param_2[0x22];
  *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  return param_1;
}

