/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7fbf0
 * RVA: 0x7FBF0
 * Ghidra symbol: FUN_1e5dcc7fbf0
 * Signature: undefined FUN_1e5dcc7fbf0(void)
 */

undefined8 FUN_1e5dcc7fbf0(undefined8 param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  undefined8 **local_a8;
  undefined8 **ppuStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 ***local_88 [2];
  ulonglong local_78;
  ulonglong local_70;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  FUN_1e5dcc52d50(local_88,param_1);
  cVar1 = FUN_1e5dcc55ba0(param_1,2);
  if (cVar1 == '\0') {
    FUN_1e5dcc52d50(local_68,param_1,2);
    local_a8 = (undefined8 **)0x0;
    ppuStack_a0 = (undefined8 ***)0x0;
    local_98 = 0;
    local_90 = 0;
    ppppuVar5 = local_88;
    if (0xf < local_70) {
      ppppuVar5 = (undefined8 ****)local_88[0];
    }
    if (0x7fffffffffffffff < local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_78 < 0x10) {
      local_98 = local_78;
      local_90 = 0xf;
      local_a8 = *ppppuVar5;
      ppuStack_a0 = ppppuVar5[1];
    }
    else {
      uVar2 = local_78 | 0xf;
      uVar4 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar4 = uVar2, uVar2 < 0x16)) {
        uVar4 = 0x16;
      }
      local_a8 = (undefined8 **)FUN_1e5dcc108e0(uVar4 + 1);
      local_98 = local_78;
      local_90 = uVar4;
      FUN_1e5dd16b4d0(local_a8,ppppuVar5,local_78 + 1);
    }
    uVar3 = FUN_1e5dcc7fa20(local_48,&local_a8);
  }
  else {
    local_a8 = (undefined8 **)0x0;
    ppuStack_a0 = (undefined8 ***)0x0;
    local_98 = 0;
    local_90 = 0;
    ppppuVar5 = local_88;
    if (0xf < local_70) {
      ppppuVar5 = (undefined8 ****)local_88[0];
    }
    if (0x7fffffffffffffff < local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_78 < 0x10) {
      local_98 = local_78;
      local_90 = 0xf;
      local_a8 = *ppppuVar5;
      ppuStack_a0 = ppppuVar5[1];
    }
    else {
      uVar2 = local_78 | 0xf;
      uVar4 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar4 = uVar2, uVar2 < 0x16)) {
        uVar4 = 0x16;
      }
      local_a8 = (undefined8 **)FUN_1e5dcc108e0(uVar4 + 1);
      local_98 = local_78;
      local_90 = uVar4;
      FUN_1e5dd16b4d0(local_a8,ppppuVar5);
    }
    uVar3 = FUN_1e5dcc7f990(local_48,&local_a8);
  }
  FUN_1e5dcc55850(param_1,uVar3);
  if (0xf < local_70) {
    if (0xfff < local_70 + 1) {
      if (0x1f < (ulonglong)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

