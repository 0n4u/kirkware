/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043720
 * RVA: 0x443720
 * Ghidra symbol: FUN_1e5dd043720
 * Signature: undefined FUN_1e5dd043720(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong *
FUN_1e5dd043720(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,char param_6,longlong param_7,ulonglong *param_8,
               undefined8 param_9)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  undefined1 auStack_128 [32];
  ulonglong local_108;
  undefined8 local_100;
  undefined4 *local_f8;
  ulonglong local_f0;
  undefined4 *local_e8;
  undefined4 *local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  int local_c8 [2];
  ulonglong local_c0;
  undefined1 local_b8 [8];
  longlong local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  int *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  puVar10 = (ulonglong *)0x0;
  local_a8 = param_3;
  if (param_8[2] == 0) {
    uVar3 = FUN_1e5dd0386d0(param_4,param_5,0);
    param_8[2] = uVar3;
    if (uVar3 == 0) {
      return (ulonglong *)0x1b;
    }
  }
  if (param_8[0xb] == 0) {
    iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x88))(L"Kerberos",&local_b0);
    if (iVar1 != 0) {
      FUN_1e5dcfe90a0(param_1,"SSPI: could not get auth info");
      return (ulonglong *)0x5e;
    }
    param_8[10] = (ulonglong)*(uint *)(local_b0 + 8);
    (**(code **)(DAT_1e5dd3e4128 + 0x80))();
    uVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(param_8[10]);
    param_8[0xb] = uVar3;
    if (uVar3 == 0) {
      return (ulonglong *)0x1b;
    }
  }
  puVar9 = puVar10;
  if (*param_8 == 0) {
    if ((param_2 != (char *)0x0) && (puVar9 = (ulonglong *)0x0, *param_2 != '\0')) {
      puVar10 = param_8 + 3;
      puVar4 = (ulonglong *)FUN_1e5dd037ed0(param_2,local_a8,puVar10);
      puVar9 = (ulonglong *)((ulonglong)puVar4 & 0xffffffff);
      if ((int)puVar4 != 0) {
        return puVar4;
      }
    }
    param_8[9] = (ulonglong)puVar10;
    local_f0 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    *param_8 = local_f0;
    if (local_f0 == 0) {
      return (ulonglong *)0x1b;
    }
    local_e8 = (undefined4 *)local_a0;
    local_108 = param_8[9];
    local_f8 = (undefined4 *)0x0;
    local_100 = 0;
    iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x18))(0,L"Kerberos",2,0);
    if (iVar1 != 0) {
      return (ulonglong *)0x43;
    }
    uVar3 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    param_8[1] = uVar3;
    if (uVar3 == 0) {
      return (ulonglong *)0x1b;
    }
  }
  if (param_7 != 0) {
    lVar5 = FUN_1e5dcc0f3b0(param_7);
    if (lVar5 == 0) {
      FUN_1e5dcfe9190(param_1,"GSSAPI handshake failure (empty challenge message)");
      return (ulonglong *)0x3d;
    }
    local_80 = &local_98;
    local_88 = 0;
    local_84 = 1;
    local_94 = 2;
    local_90 = FUN_1e5dcc0eaa0(param_7);
    uVar6 = FUN_1e5dcc0f3b0(param_7);
    local_98 = FUN_1e5dcfe84e0(uVar6);
  }
  local_70 = local_c8;
  local_c0 = param_8[0xb];
  local_78 = 0;
  local_74 = 1;
  local_c8[1] = 2;
  local_c8[0] = FUN_1e5dcfe84e0(param_8[10]);
  puVar7 = (undefined4 *)0x0;
  if (param_7 != 0) {
    puVar7 = (undefined4 *)param_8[1];
  }
  local_f8 = &local_88;
  if (param_7 == 0) {
    local_f8 = (undefined4 *)0x0;
  }
  local_d0 = local_a0;
  local_d8 = local_b8;
  local_e0 = &local_78;
  local_e8 = &local_68;
  local_f0 = local_f0 & 0xffffffff00000000;
  local_100 = CONCAT44(local_100._4_4_,0x10);
  local_108 = local_108 & 0xffffffff00000000;
  iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x30))(*param_8,puVar7,param_8[2],-(param_6 != '\0') & 2);
  if (iVar1 == -0x7ff6fd00) {
    return (ulonglong *)0x1b;
  }
  if ((iVar1 != 0) && (iVar1 != 0x90312)) {
    return (ulonglong *)0x5e;
  }
  if ((CONCAT44(uStack_64,local_68) != *(longlong *)param_8[1]) ||
     (CONCAT44(uStack_5c,uStack_60) != ((longlong *)param_8[1])[1])) {
    (**(code **)(DAT_1e5dd3e4128 + 0x48))();
    puVar7 = (undefined4 *)param_8[1];
    *puVar7 = local_68;
    puVar7[1] = uStack_64;
    puVar7[2] = uStack_60;
    puVar7[3] = uStack_5c;
  }
  if (local_c8[0] == 0) {
    if (param_6 == '\0') {
      puVar8 = (undefined1 *)0x0;
    }
    else {
      puVar8 = &DAT_1e5dd243c45;
    }
    FUN_1e5dd03eb70(param_9,puVar8,0,0);
    return puVar9;
  }
  uVar2 = FUN_1e5dd03eaf0(param_9,local_c0,local_c8[0]);
  return (ulonglong *)(ulonglong)uVar2;
}

