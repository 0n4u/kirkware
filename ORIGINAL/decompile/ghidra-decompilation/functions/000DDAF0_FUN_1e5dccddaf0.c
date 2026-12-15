/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccddaf0
 * RVA: 0xDDAF0
 * Ghidra symbol: FUN_1e5dccddaf0
 * Signature: undefined FUN_1e5dccddaf0(void)
 */

void FUN_1e5dccddaf0(longlong param_1,char param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_2 != -0x48) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    lVar2 = *(longlong *)(param_1 + 8);
    if (lVar1 != lVar2) {
      do {
        if (*(char *)(lVar2 + 0x40) == param_2) break;
        lVar2 = lVar2 + 0x48;
      } while (lVar2 != lVar1);
      if (lVar1 != lVar2) {
        local_28 = (undefined4)*param_3;
        uStack_24 = *(undefined4 *)((longlong)param_3 + 4);
        uStack_20 = (undefined4)param_3[1];
        uStack_1c = *(undefined4 *)((longlong)param_3 + 0xc);
        local_18 = (undefined4)param_3[2];
        uStack_14 = *(undefined4 *)((longlong)param_3 + 0x14);
        uStack_10 = (undefined4)param_3[3];
        uStack_c = *(undefined4 *)((longlong)param_3 + 0x1c);
        *(undefined1 *)param_3 = 0;
        param_3[2] = 0;
        param_3[3] = 0xf;
        FUN_1e5dcc1eb30(lVar2 + 0x20,&local_28);
        FUN_1e5dcc10ce0(&local_28);
        goto LAB_1e5dccddb9b;
      }
    }
    if (*(longlong *)(param_1 + 0x10) == *(longlong *)(param_1 + 0x18)) {
      FUN_1e5dcd09130((longlong *)(param_1 + 8));
    }
    else {
      FUN_1e5dcd0e470();
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x48;
    }
  }
LAB_1e5dccddb9b:
  if (0xf < (ulonglong)param_3[3]) {
    lVar1 = *param_3;
    lVar2 = lVar1;
    if ((0xfff < param_3[3] + 1U) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  return;
}

