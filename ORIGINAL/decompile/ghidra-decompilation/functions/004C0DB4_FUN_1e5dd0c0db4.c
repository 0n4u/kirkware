/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c0db4
 * RVA: 0x4C0DB4
 * Ghidra symbol: FUN_1e5dd0c0db4
 * Signature: undefined FUN_1e5dd0c0db4(void)
 */

void FUN_1e5dd0c0db4(__uint64 *param_1,undefined8 param_2,_s_FuncInfo *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar3 = FUN_1e5dd0bd788();
  iVar2 = FUN_1e5dd0be58c(param_1,param_2,param_3);
  lVar4 = FUN_1e5dd0be3e4();
  *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + 1;
  while ((iVar2 != -1 && (param_4 < iVar2))) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_1e5dd0bd788();
    lVar5 = (longlong)iVar2 * 8;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + lVar5 + lVar4);
    iVar1 = *(int *)(param_3 + 8);
    lVar4 = FUN_1e5dd0bd788();
    if (*(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1) == 0) {
      lVar4 = 0;
    }
    else {
      iVar1 = *(int *)(param_3 + 8);
      lVar4 = FUN_1e5dd0bd788();
      iVar1 = *(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1);
      lVar4 = FUN_1e5dd0bd788();
      lVar4 = lVar4 + iVar1;
    }
    if (lVar4 != 0) {
      __FrameHandler3::SetState(param_1,param_3,iVar2);
      iVar1 = *(int *)(param_3 + 8);
      lVar4 = FUN_1e5dd0bd788();
      if (*(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1) == 0) {
        lVar4 = 0;
      }
      else {
        iVar1 = *(int *)(param_3 + 8);
        lVar4 = FUN_1e5dd0bd788();
        iVar1 = *(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1);
        lVar4 = FUN_1e5dd0bd788();
        lVar4 = lVar4 + iVar1;
      }
      _CallSettingFrame(lVar4,param_1,0x103);
      FUN_1e5dd0bd7b0(uVar3);
    }
  }
  lVar4 = FUN_1e5dd0be3e4();
  if (0 < *(int *)(lVar4 + 0x30)) {
    lVar4 = FUN_1e5dd0be3e4();
    *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + -1;
  }
  if ((iVar2 != -1) && (param_4 < iVar2)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __FrameHandler3::SetState(param_1,param_3,iVar2);
  return;
}

