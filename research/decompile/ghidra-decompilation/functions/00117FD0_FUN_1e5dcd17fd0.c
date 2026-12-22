/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd17fd0
 * RVA: 0x117FD0
 * Ghidra symbol: FUN_1e5dcd17fd0
 * Signature: undefined FUN_1e5dcd17fd0(void)
 */

undefined8 * FUN_1e5dcd17fd0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_d8 [160];
  
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = *(ulonglong *)(param_2 + 200);
  if (uVar1 != 0) {
    if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = FUN_1e5dcc108e0(uVar1 * 0xa0);
    lVar5 = param_1[2];
    lVar3 = lVar2;
    for (lVar4 = param_1[1]; lVar4 != lVar5; lVar4 = lVar4 + 0xa0) {
      FUN_1e5dcd0e210(lVar3,lVar4);
      lVar3 = lVar3 + 0xa0;
    }
    lVar5 = param_1[1];
    if (lVar5 != 0) {
      lVar4 = param_1[2];
      for (; lVar5 != lVar4; lVar5 = lVar5 + 0xa0) {
        FUN_1e5dcd10700(lVar5);
      }
      lVar5 = param_1[1];
      lVar4 = lVar5;
      if ((0xfff < (ulonglong)((param_1[3] - lVar5 >> 5) * 0x20)) &&
         (lVar4 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar4);
    }
    param_1[1] = lVar2;
    param_1[2] = lVar2;
    param_1[3] = uVar1 * 0xa0 + lVar2;
  }
  for (lVar5 = *(longlong *)(param_2 + 200); lVar5 != 0; lVar5 = lVar5 + -1) {
    FUN_1e5dcd18ca0(local_d8);
    FUN_1e5dcd1e300(param_1 + 1,local_d8);
    FUN_1e5dcd10700(local_d8);
  }
  return param_1;
}

