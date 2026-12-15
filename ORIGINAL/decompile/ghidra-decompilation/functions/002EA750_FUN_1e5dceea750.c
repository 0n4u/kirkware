/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceea750
 * RVA: 0x2EA750
 * Ghidra symbol: FUN_1e5dceea750
 * Signature: undefined FUN_1e5dceea750(void)
 */

void FUN_1e5dceea750(longlong *param_1,longlong *param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  do {
    if ((longlong)uVar6 < 0x50) {
      return;
    }
    plVar5 = param_2 + -5;
    if (1 < uVar6 / 0x28) {
      local_48 = (undefined4)*plVar5;
      uStack_44 = *(undefined4 *)((longlong)param_2 + -0x24);
      uStack_40 = (undefined4)param_2[-4];
      uStack_3c = *(undefined4 *)((longlong)param_2 + -0x1c);
      local_38 = (undefined4)param_2[-3];
      uStack_34 = *(undefined4 *)((longlong)param_2 + -0x14);
      uStack_30 = (undefined4)param_2[-2];
      uStack_2c = *(undefined4 *)((longlong)param_2 + -0xc);
      *(undefined1 *)plVar5 = 0;
      param_2[-3] = 0;
      param_2[-2] = 0xf;
      local_28 = param_2[-1];
      if (plVar5 != param_1) {
        if (0xf < (ulonglong)param_2[-2]) {
          lVar1 = *plVar5;
          lVar4 = lVar1;
          if ((0xfff < param_2[-2] + 1U) &&
             (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) goto LAB_1e5dceea8d6;
          thunk_FUN_1e5dcd2e250(lVar4);
        }
        param_2[-3] = 0;
        param_2[-2] = 0xf;
        *(undefined1 *)plVar5 = 0;
        uVar2 = *(undefined4 *)((longlong)param_1 + 4);
        lVar1 = param_1[1];
        uVar3 = *(undefined4 *)((longlong)param_1 + 0xc);
        *(int *)plVar5 = (int)*param_1;
        *(undefined4 *)((longlong)param_2 + -0x24) = uVar2;
        *(int *)(param_2 + -4) = (int)lVar1;
        *(undefined4 *)((longlong)param_2 + -0x1c) = uVar3;
        uVar2 = *(undefined4 *)((longlong)param_1 + 0x14);
        lVar1 = param_1[3];
        uVar3 = *(undefined4 *)((longlong)param_1 + 0x1c);
        *(int *)(param_2 + -3) = (int)param_1[2];
        *(undefined4 *)((longlong)param_2 + -0x14) = uVar2;
        *(int *)(param_2 + -2) = (int)lVar1;
        *(undefined4 *)((longlong)param_2 + -0xc) = uVar3;
        param_1[2] = 0;
        param_1[3] = 0xf;
        *(undefined1 *)param_1 = 0;
      }
      param_2[-1] = param_1[4];
      FUN_1e5dcef04b0(param_1,0,((longlong)plVar5 - (longlong)param_1 >> 3) * -0x3333333333333333,
                      &local_48,param_3);
      if (0xf < CONCAT44(uStack_2c,uStack_30)) {
        if ((0xfff < CONCAT44(uStack_2c,uStack_30) + 1) &&
           (0x1f < (CONCAT44(uStack_44,local_48) - *(longlong *)(CONCAT44(uStack_44,local_48) + -8))
                   - 8U)) {
LAB_1e5dceea8d6:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    uVar6 = (longlong)plVar5 - (longlong)param_1;
    param_2 = plVar5;
  } while( true );
}

