/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd120970
 * RVA: 0x520970
 * Ghidra symbol: FUN_1e5dd120970
 * Signature: undefined FUN_1e5dd120970(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd120970(int *param_1,undefined4 param_2,longlong param_3,ulonglong param_4,
                         undefined8 param_5,undefined8 param_6,longlong param_7,longlong param_8)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 auStack_1c8 [32];
  longlong local_1a8;
  longlong local_1a0;
  undefined4 local_198;
  undefined4 local_190;
  undefined4 local_188;
  undefined4 local_178 [2];
  undefined8 local_170;
  longlong lStack_168;
  longlong local_160;
  undefined1 local_158;
  undefined1 auStack_157 [271];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1c8;
  uVar3 = 0;
  local_178[0] = 0;
  if (0x80 < param_4) {
    return 0xffffe080;
  }
  local_160 = 0;
  local_170 = 0;
  lStack_168 = 0;
  FUN_1e5dd16b110(&local_158,0,0x102);
  plVar1 = (longlong *)(param_1 + 4);
  if (*param_1 != 0x30) {
    return 0xffffe11e;
  }
  lVar4 = *(longlong *)(param_1 + 2) + *plVar1;
  iVar2 = FUN_1e5dd11e750(plVar1,lVar4,&lStack_168,4);
  if (iVar2 == 0) {
    local_160 = *plVar1;
    *plVar1 = local_160 + lStack_168;
    iVar2 = FUN_1e5dd11e5c0(plVar1,lVar4,local_178);
    if (iVar2 == 0) {
      if (*plVar1 != lVar4) {
        return 0xffffe11a;
      }
      goto LAB_1e5dd120a5a;
    }
  }
  if (iVar2 - 0x1e80U != 0) {
    return (ulonglong)(iVar2 - 0x1e80U);
  }
LAB_1e5dd120a5a:
  if (param_4 != 0) {
    do {
      auStack_157[uVar3 * 2] = *(undefined1 *)(param_3 + uVar3);
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_4);
  }
  lVar4 = param_4 * 2 + 2;
  local_188 = local_178[0];
  local_190 = 1;
  local_1a0 = lStack_168;
  local_1a8 = local_160;
  local_198 = param_2;
  uVar3 = FUN_1e5dd120280(param_5,param_6,&local_158,lVar4);
  if ((int)uVar3 == 0) {
    if ((param_7 != 0) && (param_8 != 0)) {
      local_188 = local_178[0];
      local_190 = 2;
      local_1a0 = lStack_168;
      local_1a8 = local_160;
      local_198 = param_2;
      uVar3 = FUN_1e5dd120280(param_7,param_8,&local_158,lVar4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

