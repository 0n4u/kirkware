/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd040750
 * RVA: 0x440750
 * Ghidra symbol: FUN_1e5dd040750
 * Signature: undefined FUN_1e5dd040750(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd040750(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,char *param_6,longlong *param_7)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined1 auStack_268 [32];
  ulonglong local_248;
  undefined8 local_240;
  undefined4 *local_238;
  ulonglong local_230;
  undefined1 *local_228;
  undefined4 *local_220;
  undefined1 *local_218;
  undefined1 *local_210;
  longlong local_208;
  undefined8 local_200;
  undefined4 local_1f8;
  int local_1f4;
  undefined4 *local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  uint *local_1e0;
  uint local_1d8 [2];
  longlong local_1d0;
  undefined1 local_1c8 [8];
  longlong local_1c0;
  undefined1 local_1b8 [8];
  undefined4 local_1b0 [2];
  undefined1 *local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  longlong local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 *local_188;
  undefined1 local_180 [40];
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
  uVar3 = 0;
  local_200 = 0;
  local_208 = 0;
  if ((param_7[3] != 0) && ((int)param_7[1] == 0)) {
    (**(code **)(DAT_1e5dd3e4128 + 0x48))();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_7[3]);
    param_7[3] = 0;
    if (param_7[2] != 0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x20))();
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_7[2]);
      param_7[2] = 0;
    }
    FUN_1e5dd038050(param_7[10]);
    param_7[10] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_7[0xb]);
    param_7[0xb] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_7[0xd]);
    param_7[0xd] = 0;
    *(undefined4 *)(param_7 + 1) = 0;
    param_7[0xc] = 0;
    *(undefined4 *)(param_7 + 0xf) = 0;
    return 0x43;
  }
  if (param_7[0xb] == 0) {
    lVar4 = FUN_1e5dd0386d0(param_4,param_5,0);
    param_7[0xb] = lVar4;
    if (lVar4 == 0) {
      return 0x1b;
    }
  }
  if (param_7[0xd] == 0) {
    iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x88))(L"Negotiate",&local_1c0);
    *(int *)(param_7 + 1) = iVar1;
    if (iVar1 != 0) {
      FUN_1e5dcfe90a0(param_1,"SSPI: could not get auth info");
      return 0x5e;
    }
    param_7[0xc] = (ulonglong)*(uint *)(local_1c0 + 8);
    (**(code **)(DAT_1e5dd3e4128 + 0x80))();
    lVar4 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(param_7[0xc]);
    param_7[0xd] = lVar4;
    if (lVar4 == 0) {
      return 0x1b;
    }
  }
  if (param_7[2] == 0) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      plVar7 = (longlong *)0x0;
    }
    else {
      plVar7 = param_7 + 4;
      uVar5 = FUN_1e5dd037ed0(param_2,param_3,plVar7);
      uVar3 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    param_7[10] = (longlong)plVar7;
    local_230 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    param_7[2] = local_230;
    if (local_230 == 0) {
      return 0x1b;
    }
    local_228 = local_1b8;
    local_248 = param_7[10];
    local_238 = (undefined4 *)0x0;
    local_240 = 0;
    iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x18))(0,L"Negotiate",2);
    *(int *)(param_7 + 1) = iVar1;
    if (iVar1 != 0) {
      return 0x5e;
    }
    lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x10);
    param_7[3] = lVar4;
    if (lVar4 == 0) {
      return 0x1b;
    }
  }
  if ((param_6 != (char *)0x0) && (*param_6 != '\0')) {
    if (*param_6 != '=') {
      uVar5 = FUN_1e5dd011b00(param_6,&local_208,&local_200);
      uVar3 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    if (local_208 == 0) {
      FUN_1e5dcfe9190(param_1,"SPNEGO handshake failure (empty challenge message)");
      return 0x3d;
    }
    local_1f0 = &local_1a0;
    local_198 = local_208;
    local_1f8 = 0;
    local_1f4 = 1;
    local_19c = 2;
    local_1a0 = FUN_1e5dcfe84e0(local_200);
    if (*param_7 != 0) {
      local_1a8 = local_180;
      iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x58))(*param_7,0x1a,local_1b0);
      *(int *)(param_7 + 1) = iVar1;
      if (iVar1 == 0) {
        local_1f4 = local_1f4 + 1;
        local_190 = local_1b0[0];
        local_188 = local_1a8;
        local_18c = 0xe;
      }
    }
  }
  local_1e0 = local_1d8;
  local_1d0 = param_7[0xd];
  local_1e8 = 0;
  local_1e4 = 1;
  local_1d8[1] = 2;
  local_1d8[0] = FUN_1e5dcfe84e0(param_7[0xc]);
  if (local_208 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = param_7[3];
  }
  local_238 = &local_1f8;
  local_210 = local_1b8;
  if (local_208 == 0) {
    local_238 = (undefined4 *)0x0;
  }
  local_218 = local_1c8;
  local_220 = &local_1e8;
  local_228 = (undefined1 *)param_7[3];
  local_230 = local_230 & 0xffffffff00000000;
  local_240 = CONCAT44(local_240._4_4_,0x10);
  local_248 = local_248 & 0xffffffff00000000;
  uVar2 = (**(code **)(DAT_1e5dd3e4128 + 0x30))(param_7[2],lVar4,param_7[0xb],0x10);
  *(undefined4 *)(param_7 + 1) = uVar2;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_208);
  iVar1 = (int)param_7[1];
  if (iVar1 < 0) {
    uVar6 = FUN_1e5dd011f70(iVar1,local_158,0x100);
    FUN_1e5dcfe90a0(param_1,"InitializeSecurityContext failed: %s",uVar6);
    if ((int)param_7[1] == -0x7ff6fd00) {
      return 0x1b;
    }
    return 0x5e;
  }
  if (iVar1 - 0x90313U < 2) {
    iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x40))(param_7[3],&local_1e8);
    *(int *)(param_7 + 1) = iVar1;
    if (iVar1 < 0) {
      uVar6 = FUN_1e5dd011f70(iVar1,local_158,0x100);
      FUN_1e5dcfe90a0(param_1,"CompleteAuthToken failed: %s",uVar6);
      if ((int)param_7[1] == -0x7ff6fd00) {
        return 0x1b;
      }
      return 0x5e;
    }
  }
  param_7[0xe] = (ulonglong)local_1d8[0];
  return uVar3;
}

