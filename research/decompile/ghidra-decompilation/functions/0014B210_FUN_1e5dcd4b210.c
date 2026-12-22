/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4b210
 * RVA: 0x14B210
 * Ghidra symbol: FUN_1e5dcd4b210
 * Signature: undefined FUN_1e5dcd4b210(void)
 */

undefined8 FUN_1e5dcd4b210(undefined8 param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar6;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 **local_98;
  undefined8 **ppuStack_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78 [2];
  ulonglong local_68;
  ulonglong local_60;
  undefined8 ***local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  FUN_1e5dcc52d50(local_58,param_1,1);
  FUN_1e5dcc52d50(local_78,param_1,2);
  FUN_1e5dcc52f70(param_1,3);
  (*DAT_1e5dd3ea168)(param_1,0xffffd8ed);
  uVar1 = FUN_1e5dcc52e60(param_1,0xffffffff);
  FUN_1e5dcc55e80(param_1,1);
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  puVar5 = local_78;
  if (0xf < local_60) {
    puVar5 = (undefined8 *)CONCAT71(local_78[0]._1_7_,(undefined1)local_78[0]);
  }
  if (0x7fffffffffffffff < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_68 < 0x10) {
    local_a8 = local_68;
    local_a0 = 0xf;
    local_b8 = *puVar5;
    uStack_b0 = puVar5[1];
  }
  else {
    uVar4 = local_68 | 0xf;
    if (uVar4 < 0x8000000000000000) {
      if (uVar4 < 0x16) {
        uVar4 = 0x16;
      }
    }
    else {
      uVar4 = 0x7fffffffffffffff;
    }
    local_b8 = FUN_1e5dcc108e0(uVar4 + 1);
    local_a8 = local_68;
    local_a0 = uVar4;
    FUN_1e5dd16b4d0(local_b8,puVar5,local_68 + 1);
  }
  local_98 = (undefined8 **)0x0;
  ppuStack_90 = (undefined8 ***)0x0;
  local_88 = 0;
  local_80 = 0;
  ppppuVar3 = local_58;
  if (0xf < local_40) {
    ppppuVar3 = (undefined8 ****)local_58[0];
  }
  if (local_48 < 0x8000000000000000) {
    if (local_48 < 0x10) {
      local_88 = local_48;
      local_80 = 0xf;
      local_98 = *ppppuVar3;
      ppuStack_90 = ppppuVar3[1];
    }
    else {
      uVar2 = local_48 | 0xf;
      uVar4 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar4 = uVar2, uVar2 < 0x16)) {
        uVar4 = 0x16;
      }
      local_98 = (undefined8 **)FUN_1e5dcc108e0(uVar4 + 1);
      local_88 = local_48;
      local_80 = uVar4;
      FUN_1e5dd16b4d0(local_98,ppppuVar3,local_48 + 1);
    }
    FUN_1e5dcd4c440(uVar1,param_1,&local_98,&local_b8,CONCAT44(uVar6,3));
    if (0xf < local_60) {
      if (0xfff < local_60 + 1) {
        if (0x1f < (CONCAT71(local_78[0]._1_7_,(undefined1)local_78[0]) -
                   *(longlong *)(CONCAT71(local_78[0]._1_7_,(undefined1)local_78[0]) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_68 = 0;
    local_60 = 0xf;
    local_78[0]._0_1_ = 0;
    if (0xf < local_40) {
      if (0xfff < local_40 + 1) {
        if (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

