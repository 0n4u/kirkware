/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc382b0
 * RVA: 0x382B0
 * Ghidra symbol: FUN_1e5dcc382b0
 * Signature: undefined FUN_1e5dcc382b0(void)
 */

longlong * FUN_1e5dcc382b0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  do {
    if (param_1 == param_2) {
      return param_3;
    }
    if (param_3 != param_1) {
      if (0xf < (ulonglong)param_3[3]) {
        lVar1 = *param_3;
        lVar4 = lVar1;
        if ((0xfff < param_3[3] + 1U) &&
           (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar4);
      }
      param_3[2] = 0;
      param_3[3] = 0xf;
      *(undefined1 *)param_3 = 0;
      uVar2 = *(undefined4 *)((longlong)param_1 + 4);
      lVar1 = param_1[1];
      uVar3 = *(undefined4 *)((longlong)param_1 + 0xc);
      *(int *)param_3 = (int)*param_1;
      *(undefined4 *)((longlong)param_3 + 4) = uVar2;
      *(int *)(param_3 + 1) = (int)lVar1;
      *(undefined4 *)((longlong)param_3 + 0xc) = uVar3;
      uVar2 = *(undefined4 *)((longlong)param_1 + 0x14);
      lVar1 = param_1[3];
      uVar3 = *(undefined4 *)((longlong)param_1 + 0x1c);
      *(int *)(param_3 + 2) = (int)param_1[2];
      *(undefined4 *)((longlong)param_3 + 0x14) = uVar2;
      *(int *)(param_3 + 3) = (int)lVar1;
      *(undefined4 *)((longlong)param_3 + 0x1c) = uVar3;
      param_1[2] = 0;
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
    }
    param_3 = param_3 + 4;
    param_1 = param_1 + 4;
  } while( true );
}

