/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf634b0
 * RVA: 0x3634B0
 * Ghidra symbol: FUN_1e5dcf634b0
 * Signature: undefined FUN_1e5dcf634b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf634b0(undefined8 *param_1,undefined8 param_2,undefined1 param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  int iStack_14c;
  undefined *local_148;
  undefined8 local_140;
  int iStack_13c;
  undefined *local_138;
  undefined1 local_130 [124];
  undefined4 local_b4;
  undefined **local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  undefined8 *local_48;
  longlong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_178;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_148 = &DAT_1e5dd262f74;
  local_138 = &DAT_1e5dd25f860;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_158 = 3;
  local_b0 = &PTR_LAB_1e5dd1911e8;
  local_b4 = 0x80;
  local_140 = 0;
  local_48 = param_1;
  FUN_1e5dcc3b850(&local_b0,local_130,0);
  *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
       *(int *)(local_138 + 4) + -0x10;
  *(undefined ***)((longlong)&local_148 + (longlong)*(int *)(local_148 + 4)) = &PTR_LAB_1e5dd191208;
  *(int *)((longlong)&iStack_14c + (longlong)*(int *)(local_148 + 4)) =
       *(int *)(local_148 + 4) + -0x20;
  *(undefined ***)((longlong)&local_148 + (longlong)*(int *)(local_148 + 4)) = &PTR_LAB_1e5dd191318;
  *(int *)((longlong)&iStack_14c + (longlong)*(int *)(local_148 + 4)) =
       *(int *)(local_148 + 4) + -0x98;
  FUN_1e5dcc6b310(local_130,param_2,3);
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0xf;
  local_40 = 0;
  plVar3 = (longlong *)FUN_1e5dcc86ab0(&local_148,&local_40,param_3);
  bVar1 = *(byte *)((longlong)*(int *)(*plVar3 + 4) + 0x10 + (longlong)plVar3);
  while ((bVar1 & 6) == 0) {
    lVar2 = param_1[1];
    if (lVar2 == param_1[2]) {
      FUN_1e5dcc2ab60(param_1,lVar2,&local_40);
    }
    else {
      FUN_1e5dcc0f400(lVar2,&local_40);
      param_1[1] = param_1[1] + 0x20;
    }
    plVar3 = (longlong *)FUN_1e5dcc86ab0(&local_148,&local_40,param_3);
    bVar1 = *(byte *)((longlong)*(int *)(*plVar3 + 4) + 0x10 + (longlong)plVar3);
  }
  if (0xf < uStack_28) {
    if (0xfff < uStack_28 + 1) {
      if (0x1f < (local_40 - *(longlong *)(local_40 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_40 + -8),uStack_28 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            ((basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *)&local_148);
  return param_1;
}

