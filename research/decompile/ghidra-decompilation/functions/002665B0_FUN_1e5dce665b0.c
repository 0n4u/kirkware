/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce665b0
 * RVA: 0x2665B0
 * Ghidra symbol: FUN_1e5dce665b0
 * Signature: undefined FUN_1e5dce665b0(void)
 */

ulonglong FUN_1e5dce665b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4
                         ,undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  byte bVar2;
  ulonglong in_RAX;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 local_f8;
  longlong local_f0;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  undefined1 local_7d;
  undefined8 *****local_78;
  longlong *****local_70;
  longlong ****local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_40;
  longlong local_38;
  longlong lStack_30;
  undefined4 local_10;
  
  lVar4 = *param_4;
  if ((lVar4 == 0) || ((*(uint *)(lVar4 + 0x28) & 0x80000) == 0)) {
    local_f0 = 0;
    local_b8 = param_6;
    local_a8 = *(undefined8 *)(lVar4 + 0x18);
    local_7d = 0;
    local_78 = &local_70;
    local_70 = (longlong *****)&local_78;
    local_68 = (longlong ****)0x0;
    local_60 = 0xffffffff;
    local_58 = 0;
    uStack_50 = 0;
    local_40 = 0;
    local_38 = 0;
    lStack_30 = 0;
    local_10 = 0;
    local_f8 = param_3;
    local_e0 = param_1;
    local_d8 = param_2;
    local_d0 = param_1;
    local_b0 = param_4;
    FUN_1e5dce69290(&local_f8,param_4);
    bVar2 = FUN_1e5dce694e0(&local_f8);
    lVar1 = local_38;
    lVar4 = local_40;
    if (local_40 != 0) {
      for (; lVar4 != lVar1; lVar4 = lVar4 + 0x70) {
        FUN_1e5dce65d20(lVar4 + 0x10);
      }
      lVar4 = local_40;
      if ((0xfff < (ulonglong)((lStack_30 - local_40 >> 4) * 0x10)) &&
         (lVar4 = *(longlong *)(local_40 + -8), 0x1f < (local_40 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar4);
      local_40 = 0;
      local_38 = 0;
      lStack_30 = 0;
    }
    lVar4 = local_f0;
    if ((undefined8 *****)local_68 != (undefined8 *****)0x0) {
      *local_70 = local_68;
    }
    if (local_f0 != 0) {
      FUN_1e5dce65d20(local_f0);
      thunk_FUN_1e5dcd2e250(lVar4,0x50);
    }
    uVar3 = (ulonglong)bVar2;
  }
  else {
    uVar3 = in_RAX & 0xffffffffffffff00;
  }
  return uVar3;
}

