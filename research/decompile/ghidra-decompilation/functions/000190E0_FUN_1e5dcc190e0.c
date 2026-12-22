/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc190e0
 * RVA: 0x190E0
 * Ghidra symbol: FUN_1e5dcc190e0
 * Signature: undefined FUN_1e5dcc190e0(void)
 */

longlong FUN_1e5dcc190e0(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  uint local_res10 [2];
  undefined1 local_88 [16];
  longlong local_78 [3];
  ulonglong local_60;
  longlong local_58 [4];
  undefined8 local_38;
  longlong alStack_30 [4];
  undefined8 uStack_10;
  
  local_res10[0] = (uint)param_2;
  plVar5 = (longlong *)
           ((((ulonglong)((int)local_res10[0] >> 0x18 & 0xff) ^
             (((param_2 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
              (ulonglong)((int)local_res10[0] >> 8 & 0xff)) * 0x100000001b3 ^
             (ulonglong)((int)local_res10[0] >> 0x10 & 0xff)) * 0x100000001b3) * 0x100000001b3 &
            *(ulonglong *)(param_1 + 0x50)) * 0x10 + *(longlong *)(param_1 + 0x38));
  lVar3 = plVar5[1];
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (lVar3 == lVar2) {
LAB_1e5dcc19180:
    lVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(lVar3 + 0x10);
    while (local_res10[0] != uVar1) {
      if (lVar3 == *plVar5) goto LAB_1e5dcc19180;
      lVar3 = *(longlong *)(lVar3 + 8);
      uVar1 = *(uint *)(lVar3 + 0x10);
    }
  }
  if (lVar3 == 0) {
    lVar3 = lVar2;
  }
  if (lVar3 == lVar2) {
    local_58[1] = 0;
    local_58[2] = 7;
    local_58[3] = 0xf;
    local_58[0] = 0x6e776f6e6b6e75;
    local_38 = 0xffffffff;
    alStack_30[1] = 0;
    alStack_30[2] = 7;
    alStack_30[3] = 0xf;
    alStack_30[0] = 0x6e776f6e6b6e75;
    uStack_10 = 0;
    plVar5 = (longlong *)FUN_1e5dcc1fda0(param_1 + 0x20,local_88);
    lVar3 = *plVar5;
    FUN_1e5dcc1eb30(lVar3 + 0x18,local_58);
    *(undefined4 *)(lVar3 + 0x38) = (undefined4)local_38;
    FUN_1e5dcc1eb30(lVar3 + 0x40,alStack_30);
    *(undefined1 *)(lVar3 + 0x60) = (undefined1)uStack_10;
    if (0xf < (ulonglong)alStack_30[3]) {
      if ((0xfff < alStack_30[3] + 1U) &&
         (0x1f < (alStack_30[0] - *(longlong *)(alStack_30[0] + -8)) - 8U)) goto LAB_1e5dcc1935b;
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < (ulonglong)local_58[3]) {
      if ((0xfff < local_58[3] + 1U) &&
         (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
LAB_1e5dcc1935b:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    param_2 = (ulonglong)local_res10[0];
  }
  uVar4 = FUN_1e5dcc17160(local_78,param_2);
  plVar5 = (longlong *)FUN_1e5dcc1fda0(param_1 + 0x20,local_88);
  FUN_1e5dcc1eb30(*plVar5 + 0x40,uVar4);
  if (0xf < local_60) {
    if ((0xfff < local_60 + 1) && (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  plVar5 = (longlong *)FUN_1e5dcc1fda0(param_1 + 0x20,local_88,local_res10);
  return *plVar5 + 0x18;
}

