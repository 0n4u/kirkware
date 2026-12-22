/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b0f60
 * RVA: 0x4B0F60
 * Ghidra symbol: FUN_1e5dd0b0f60
 * Signature: undefined FUN_1e5dd0b0f60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_1e5dd0b0f60(longlong param_1,ulonglong *param_2,int param_3)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 auStack_248 [32];
  undefined1 local_228;
  undefined8 ***local_220;
  int local_218;
  undefined8 ***local_210;
  undefined8 local_208;
  ulonglong local_200;
  ulonglong uStack_1f8;
  ulonglong local_1f0;
  undefined1 local_1e8 [16];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_1d8 [16];
  undefined1 local_1c8 [32];
  longlong *local_1a8;
  longlong *local_1a0;
  longlong *local_188;
  ulonglong *local_180;
  int *local_170;
  ulonglong local_158;
  ulonglong local_150;
  undefined8 **local_d8 [7];
  undefined8 local_a0;
  undefined8 ***local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  undefined8 ***local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_248;
  local_218 = 0;
  LOCK();
  *(undefined1 *)(param_1 + 0x3c0) = 0;
  UNLOCK();
  FUN_1e5dcc79690(local_1d8,1);
  lVar5 = param_1 + 0x3c8;
  if (0xf < *(ulonglong *)(param_1 + 0x3e0)) {
    lVar5 = *(longlong *)(param_1 + 0x3c8);
  }
  FUN_1e5dcc37980(local_1c8,lVar5,*(undefined8 *)(param_1 + 0x3d8));
  if (*(char *)(param_1 + 0x3c1) == '\0') {
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x3f0);
    lVar5 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    uVar3 = FUN_1e5dcc35af0(local_1c8,&DAT_1e5dd1f3928);
    uVar3 = FUN_1e5dcc37340(uVar3,*(undefined4 *)(param_1 + 0x3bc));
    uVar3 = FUN_1e5dcc35af0(uVar3,&DAT_1e5dd26353c);
    uVar3 = FUN_1e5dcc35af0(uVar3,&DAT_1e5dd1f3928);
    FUN_1e5dcd2de30(uVar3,lVar5);
  }
  if (param_3 == 2) {
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (undefined8 ****)0x0;
    local_200 = 0;
    uStack_1f8 = 0;
    if ((((byte)local_150 & 0x22) == 2) || (uVar7 = *local_180, uVar7 == 0)) {
      if (((local_150 & 4) == 0) && (*local_188 != 0)) {
        lVar5 = *local_1a8;
        lVar6 = ((longlong)*local_170 + *local_188) - lVar5;
      }
      else {
        lVar6 = 0;
        lVar5 = 0;
      }
    }
    else {
      lVar5 = *local_1a0;
      if (uVar7 < local_158) {
        uVar7 = local_158;
      }
      lVar6 = uVar7 - lVar5;
    }
    local_218 = param_3;
    if (lVar5 != 0) {
      FUN_1e5dcc2a700(&local_98,0,lVar6);
    }
    local_210 = &local_98;
    if (0xf < uStack_80) {
      local_210 = local_98;
    }
    local_208 = local_88;
    local_40 = 0;
    local_220 = &local_78;
    local_228 = 0;
    FUN_1e5dd0b0c40(param_1,param_2,9,&local_210);
    if ((char)*param_2 != '\0') {
      iVar2 = FUN_1e5dd0a02c8(param_1 + 0x3f8);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      if (*(int *)(param_1 + 0x444) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x444) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      puVar4 = (undefined8 *)FUN_1e5dccd6c60(local_1e8);
      *(undefined8 *)(param_1 + 0x448) = *puVar4;
      FUN_1e5dd0a02d0(param_1 + 0x3f8);
    }
    if (0xf < uStack_80) {
      if (0xfff < uStack_80 + 1) {
        if (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_98[-1],uStack_80 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (undefined8 ***)((ulonglong)local_98 & 0xffffffffffffff00);
  }
  else if (param_3 == 1) {
    local_a0 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = (undefined8 ****)0x0;
    local_218 = 8;
    local_200 = 0;
    uStack_1f8 = 0;
    if ((((local_150 & 2) == 0) || ((local_150 & 0x20) != 0)) && (uVar7 = *local_180, uVar7 != 0)) {
      lVar5 = *local_1a0;
      if (uVar7 < local_158) {
        uVar7 = local_158;
      }
      lVar6 = uVar7 - lVar5;
    }
    else if (((local_150 & 4) == 0) && (*local_188 != 0)) {
      lVar5 = *local_1a8;
      lVar6 = ((longlong)*local_170 + *local_188) - lVar5;
    }
    else {
      lVar6 = 0;
      lVar5 = 0;
    }
    if (lVar5 != 0) {
      FUN_1e5dcc2a700(&local_78,0,lVar6);
    }
    local_210 = &local_78;
    if (0xf < uStack_60) {
      local_210 = local_78;
    }
    local_208 = local_68;
    local_228 = *(undefined1 *)(param_1 + 0x265);
    local_220 = local_d8;
    FUN_1e5dd0b0c40(param_1,&local_98,2,&local_210);
    if (0xf < uStack_60) {
      if (0xfff < uStack_60 + 1) {
        if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_78[-1],uStack_60 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if ((char)local_98 != '\0') {
      iVar2 = FUN_1e5dd0a02c8(param_1 + 0x3f8);
      if (iVar2 != 0) {
LAB_1e5dd0b15c7:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      iVar2 = *(int *)(param_1 + 0x444);
      if (iVar2 == 0x7fffffff) {
LAB_1e5dd0b1588:
        *(int *)(param_1 + 0x444) = iVar2 + -1;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      puVar4 = (undefined8 *)FUN_1e5dccd6c60(local_1e8);
      *(undefined8 *)(param_1 + 0x448) = *puVar4;
      FUN_1e5dd0a02d0(param_1 + 0x3f8);
    }
    *param_2 = (ulonglong)local_98;
    param_2[1] = uStack_90;
    param_2[2] = local_88;
  }
  else if (param_3 == 0) {
    local_a0 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = (undefined8 ****)0x0;
    local_218 = 0x20;
    local_98 = (undefined8 ***)0x0;
    uStack_90 = 0;
    if ((((local_150 & 2) == 0) || ((local_150 & 0x20) != 0)) && (uVar7 = *local_180, uVar7 != 0)) {
      lVar5 = *local_1a0;
      if (uVar7 < local_158) {
        uVar7 = local_158;
      }
      lVar6 = uVar7 - lVar5;
    }
    else if (((local_150 & 4) == 0) && (*local_188 != 0)) {
      lVar5 = *local_1a8;
      lVar6 = ((longlong)*local_170 + *local_188) - lVar5;
    }
    else {
      lVar6 = 0;
      lVar5 = 0;
    }
    if (lVar5 != 0) {
      FUN_1e5dcc2a700(&local_78,0,lVar6);
    }
    local_210 = &local_78;
    if (0xf < uStack_60) {
      local_210 = local_78;
    }
    local_208 = local_68;
    local_228 = *(undefined1 *)(param_1 + 0x265);
    local_220 = local_d8;
    FUN_1e5dd0b0c40(param_1,&local_200,1,&local_210);
    if (0xf < uStack_60) {
      if (0xfff < uStack_60 + 1) {
        if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_78[-1],uStack_60 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if ((char)local_200 != '\0') {
      iVar2 = FUN_1e5dd0a02c8(param_1 + 0x3f8);
      if (iVar2 != 0) goto LAB_1e5dd0b15c7;
      iVar2 = *(int *)(param_1 + 0x444);
      if (iVar2 == 0x7fffffff) goto LAB_1e5dd0b1588;
      puVar4 = (undefined8 *)FUN_1e5dccd6c60(local_1e8);
      *(undefined8 *)(param_1 + 0x448) = *puVar4;
      FUN_1e5dd0a02d0(param_1 + 0x3f8);
    }
    *param_2 = local_200;
    param_2[1] = uStack_1f8;
    param_2[2] = local_1f0;
  }
  else {
    *(undefined2 *)param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_1d8);
  return param_2;
}

