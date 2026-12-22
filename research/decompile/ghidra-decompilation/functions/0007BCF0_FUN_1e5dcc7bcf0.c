/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7bcf0
 * RVA: 0x7BCF0
 * Ghidra symbol: FUN_1e5dcc7bcf0
 * Signature: undefined FUN_1e5dcc7bcf0(void)
 */

longlong *
FUN_1e5dcc7bcf0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 ****ppppuVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined7 uStack_67;
  longlong local_58;
  ulonglong local_50;
  undefined8 ***local_48 [2];
  longlong local_38;
  ulonglong local_30;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar5 = __std_fs_code_page();
  local_78 = param_3;
  if (7 < (ulonglong)param_3[3]) {
    local_78 = (undefined8 *)*param_3;
  }
  local_70 = param_3[2];
  FUN_1e5dcc84a90(local_48,uVar5,&local_78);
  local_78 = param_4;
  if (7 < (ulonglong)param_4[3]) {
    local_78 = (undefined8 *)*param_4;
  }
  local_70 = param_4[2];
  FUN_1e5dcc84a90(&local_68,uVar5,&local_78);
  lVar8 = 8;
  if (local_58 == 0) {
    lVar8 = 4;
  }
  FUN_1e5dcc1e9f0(param_1,lVar8 + param_2[1] + local_38 + local_58);
  FUN_1e5dcc2a7f0(param_1,*param_2,param_2[1]);
  FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd262f8c,3);
  ppppuVar9 = local_48;
  if (0xf < local_30) {
    ppppuVar9 = (undefined8 ****)local_48[0];
  }
  FUN_1e5dcc2a7f0(param_1,ppppuVar9);
  if (local_58 != 0) {
    FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd262fa0,4);
    puVar10 = &local_68;
    if (0xf < local_50) {
      puVar10 = (undefined1 *)CONCAT71(uStack_67,local_68);
    }
    FUN_1e5dcc2a7f0(param_1,puVar10);
  }
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)plVar6 + uVar2) = 0x22;
  }
  else {
    if (uVar2 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar7 = uVar2 + 1 | 0xf;
    uVar11 = 0x7fffffffffffffff;
    if (((uVar7 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar11 = uVar7, uVar7 < uVar1)) {
      uVar11 = uVar1;
    }
    lVar8 = FUN_1e5dcc108e0(uVar11 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar11;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar8,param_1);
      *(undefined2 *)(uVar2 + lVar8) = 0x22;
    }
    else {
      lVar4 = *param_1;
      FUN_1e5dd16b4d0(lVar8,lVar4);
      *(undefined2 *)(uVar2 + lVar8) = 0x22;
      lVar12 = lVar4;
      if ((0xfff < uVar3 + 1) && (lVar12 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar12) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar12);
    }
    *param_1 = lVar8;
  }
  if (0xf < local_50) {
    if ((0xfff < local_50 + 1) &&
       (0x1f < (CONCAT71(uStack_67,local_68) - *(longlong *)(CONCAT71(uStack_67,local_68) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0;
  local_50 = 0xf;
  local_68 = 0;
  if (0xf < local_30) {
    if ((0xfff < local_30 + 1) &&
       (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

