/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd037900
 * RVA: 0x437900
 * Ghidra symbol: FUN_1e5dd037900
 * Signature: undefined FUN_1e5dd037900(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd037900(longlong param_1,undefined8 param_2,char *param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 auStack_268 [32];
  undefined1 *local_248;
  ulonglong local_240;
  undefined4 *local_238;
  undefined1 *local_230;
  undefined1 *local_228;
  undefined4 *local_220;
  undefined1 *local_218;
  undefined1 *local_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 *local_200;
  undefined4 local_1f8;
  undefined4 local_1f4;
  longlong local_1f0;
  undefined1 local_1e8 [8];
  longlong local_1e0;
  undefined1 local_1d8 [8];
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 *local_1b0;
  undefined1 local_1a8 [48];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
  local_1d0 = param_6;
  lVar3 = FUN_1e5dcc0f3b0(param_2);
  if (lVar3 == 0) {
    FUN_1e5dcfe9190(param_1,"DIGEST-MD5 handshake failure (empty challenge message)");
    return 0x3d;
  }
  iVar2 = (**(code **)(DAT_1e5dd3e4128 + 0x88))(L"WDigest",&local_1e0);
  if (iVar2 != 0) {
    FUN_1e5dcfe90a0(param_1,"SSPI: could not get auth info");
    return 0x5e;
  }
  uVar1 = *(undefined4 *)(local_1e0 + 8);
  (**(code **)(DAT_1e5dd3e4128 + 0x80))();
  lVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar1);
  if (lVar3 != 0) {
    lVar4 = FUN_1e5dd0386d0(param_5,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x68),0);
    if (lVar4 != 0) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        puVar6 = (undefined1 *)0x0;
      }
      else {
        iVar2 = FUN_1e5dd037ed0(param_3,param_4,local_1a8);
        if (iVar2 != 0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
          return iVar2;
        }
        puVar6 = local_1a8;
      }
      local_228 = local_1d8;
      local_230 = local_178;
      local_238 = (undefined4 *)0x0;
      local_240 = 0;
      local_248 = puVar6;
      iVar2 = (**(code **)(DAT_1e5dd3e4128 + 0x18))(0,L"WDigest",2);
      if (iVar2 == 0) {
        local_1b0 = &local_1c8;
        local_1b8 = 0;
        local_1b4 = 1;
        local_1c4 = 2;
        local_1c0 = FUN_1e5dcc0eaa0(param_2);
        uVar5 = FUN_1e5dcc0f3b0(param_2);
        local_1c8 = FUN_1e5dcfe84e0(uVar5);
        local_200 = &local_1f8;
        local_208 = 0;
        local_204 = 1;
        local_1f4 = 2;
        local_1f0 = lVar3;
        local_1f8 = FUN_1e5dcfe84e0(uVar1);
        local_210 = local_1d8;
        local_218 = local_1e8;
        local_220 = &local_208;
        local_238 = &local_1b8;
        local_230 = (undefined1 *)((ulonglong)local_230 & 0xffffffff00000000);
        local_240 = local_240 & 0xffffffff00000000;
        local_248 = (undefined1 *)((ulonglong)local_248 & 0xffffffff00000000);
        local_228 = local_168;
        iVar2 = (**(code **)(DAT_1e5dd3e4128 + 0x30))(local_178,0,lVar4,0);
        if (iVar2 - 0x90313U < 2) {
          (**(code **)(DAT_1e5dd3e4128 + 0x40))(local_178,&local_208);
        }
        else if ((iVar2 != 0) && (iVar2 != 0x90312)) {
          (**(code **)(DAT_1e5dd3e4128 + 0x20))(local_178);
          FUN_1e5dd038050(puVar6);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
          if (iVar2 == -0x7ff6fd00) {
            return 0x1b;
          }
          uVar5 = FUN_1e5dd011f70(iVar2,local_158,0x100);
          FUN_1e5dcfe9190(param_1,"schannel: InitializeSecurityContext failed: %s",uVar5);
          return 0x5e;
        }
        FUN_1e5dd03eb70(local_1d0,lVar3,local_1f8,thunk_FUN_1e5dd0e06e0);
        (**(code **)(DAT_1e5dd3e4128 + 0x48))(local_168);
        (**(code **)(DAT_1e5dd3e4128 + 0x20))(local_178);
        FUN_1e5dd038050(puVar6);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
        return 0;
      }
      FUN_1e5dd038050(puVar6);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
      return 0x43;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
  }
  return 0x1b;
}

