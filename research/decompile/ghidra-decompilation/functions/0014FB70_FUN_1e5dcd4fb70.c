/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4fb70
 * RVA: 0x14FB70
 * Ghidra symbol: FUN_1e5dcd4fb70
 * Signature: undefined FUN_1e5dcd4fb70(void)
 */

undefined8 FUN_1e5dcd4fb70(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  undefined8 ****ppppuVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_res18 [2];
  undefined8 ***local_c8;
  undefined8 **ppuStack_c0;
  undefined8 **local_b8;
  undefined8 **ppuStack_b0;
  undefined8 ***local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 **local_88;
  undefined8 **ppuStack_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  
  local_res18[0] = 0;
  uVar1 = (*DAT_1e5dd3ea2d8)(param_1,1,local_res18);
  uVar5 = local_res18[0];
  local_a8 = (undefined8 ****)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  if (0x7fffffffffffffff < local_res18[0]) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_res18[0] < 0x10) {
    local_98 = local_res18[0];
    local_90 = 0xf;
    FUN_1e5dd16b4d0(&local_a8,uVar1);
    *(undefined1 *)((longlong)&local_a8 + uVar5) = 0;
    uVar5 = local_98;
    uVar7 = local_90;
    ppppuVar2 = (undefined8 ****)local_a8;
  }
  else {
    uVar7 = local_res18[0] | 0xf;
    if (uVar7 < 0x8000000000000000) {
      if (uVar7 < 0x16) {
        uVar7 = 0x16;
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
    }
    ppppuVar2 = (undefined8 ****)FUN_1e5dcc108e0(uVar7 + 1);
    local_98 = uVar5;
    local_a8 = ppppuVar2;
    local_90 = uVar7;
    FUN_1e5dd16b4d0(ppppuVar2,uVar1);
    *(undefined1 *)((longlong)ppppuVar2 + uVar5) = 0;
  }
  ppuStack_c0 = (undefined8 ***)0x0;
  local_b8 = (undefined8 ***)0x0;
  ppuStack_b0 = (undefined8 ***)0xf;
  local_c8 = (undefined8 ****)0x0;
  local_88 = (undefined8 **)0x0;
  ppuStack_80 = (undefined8 ***)0x0;
  local_78 = 0;
  local_70 = 0;
  ppppuVar4 = &local_a8;
  if (0xf < uVar7) {
    ppppuVar4 = ppppuVar2;
  }
  if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar5 < 0x10) {
    local_78 = uVar5;
    local_70 = 0xf;
    local_88 = *ppppuVar4;
    ppuStack_80 = ppppuVar4[1];
  }
  else {
    uVar3 = uVar5 | 0xf;
    uVar6 = 0x7fffffffffffffff;
    if ((uVar3 < 0x8000000000000000) && (uVar6 = uVar3, uVar3 < 0x16)) {
      uVar6 = 0x16;
    }
    local_88 = (undefined8 **)FUN_1e5dcc108e0(uVar6 + 1);
    local_78 = uVar5;
    local_70 = uVar6;
    FUN_1e5dd16b4d0(local_88,ppppuVar4);
  }
  ppppuVar4 = (undefined8 ****)FUN_1e5dcd4fab0(&local_68,&local_88);
  if (&local_c8 != ppppuVar4) {
    if ((undefined8 ***)0xf < ppuStack_b0) {
      if ((0xfff < (longlong)ppuStack_b0 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_1e5dcd4ff29;
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = *ppppuVar4;
    ppuStack_c0 = ppppuVar4[1];
    local_b8 = ppppuVar4[2];
    ppuStack_b0 = ppppuVar4[3];
    ppppuVar4[2] = (undefined8 ***)0x0;
    ppppuVar4[3] = (undefined8 ***)0xf;
    *(undefined1 *)ppppuVar4 = 0;
  }
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (CONCAT71(uStack_67,local_68) - *(longlong *)(CONCAT71(uStack_67,local_68) + -8)) -
               8U)) {
LAB_1e5dcd4ff29:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = 0;
  ppppuVar4 = &local_c8;
  if ((undefined8 ***)0xf < ppuStack_b0) {
    ppppuVar4 = (undefined8 ****)local_c8;
  }
  (*DAT_1e5dd3ea558)(param_1,ppppuVar4);
  if ((undefined8 ***)0xf < ppuStack_b0) {
    if ((0xfff < (longlong)ppuStack_b0 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = (undefined8 **)0x0;
  ppuStack_b0 = (undefined8 **)0xf;
  local_c8 = (undefined8 ***)((ulonglong)local_c8 & 0xffffffffffffff00);
  if (0xf < uVar7) {
    ppppuVar4 = ppppuVar2;
    if ((0xfff < uVar7 + 1) &&
       (ppppuVar4 = (undefined8 ****)ppppuVar2[-1],
       0x1f < (ulonglong)((longlong)ppppuVar2 + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppuVar4);
  }
  return 1;
}

