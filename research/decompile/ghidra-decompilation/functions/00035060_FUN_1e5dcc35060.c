/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35060
 * RVA: 0x35060
 * Ghidra symbol: FUN_1e5dcc35060
 * Signature: undefined FUN_1e5dcc35060(void)
 */

undefined8 FUN_1e5dcc35060(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  bool bVar5;
  longlong local_28 [3];
  ulonglong local_10;
  
  FUN_1e5dcc558b0(param_1,param_2,0);
  FUN_1e5dcc559b0(param_1,0xffffffff,&DAT_1e5dd25ff24);
  (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
  iVar2 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
  if (iVar2 != 0) {
    plVar3 = (longlong *)FUN_1e5dcc557e0(local_28,param_1);
    plVar1 = plVar3 + 2;
    if (0xf < (ulonglong)plVar3[3]) {
      plVar3 = (longlong *)*plVar3;
    }
    if (*plVar1 == 10) {
      lVar4 = *plVar3 + -0x6e67697373616e55;
      if (lVar4 == 0) {
        lVar4 = (ulonglong)*(ushort *)(plVar3 + 1) - 0x6465;
      }
      bVar5 = lVar4 == 0;
    }
    else {
      bVar5 = false;
    }
    if (0xf < local_10) {
      if (0xfff < local_10 + 1) {
        if (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (bVar5) {
      FUN_1e5dcc55e80(param_1,1);
      return 1;
    }
  }
  FUN_1e5dcc55e80(param_1,1);
  return 0;
}

