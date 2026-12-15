/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136ae0
 * RVA: 0x536AE0
 * Ghidra symbol: FUN_1e5dd136ae0
 * Signature: undefined FUN_1e5dd136ae0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd136ae0(char *param_1,undefined4 *param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 auStack_d8 [32];
  undefined4 local_b8 [13];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  local_b8[0] = 0xb7c17c51;
  local_b8[1] = 0x940a2227;
  local_b8[2] = 0xe8ab13fe;
  local_b8[3] = 0xe06e9afa;
  local_b8[4] = 0xcc4ab16d;
  local_b8[5] = 0x20c8219e;
  local_b8[6] = 0xd5b128ff;
  local_b8[7] = 0xb0e25def;
  local_b8[8] = 0x1d3792db;
  local_b8[9] = 0x70e92621;
  local_b8[10] = 0x75972403;
  local_b8[0xb] = 0xec9e804;
  if (((param_3 - 0x80 & 0xffffff3f) != 0) || (param_3 == 0x140)) {
    return 0xffffffa4;
  }
  local_b8[0xc] = *param_2;
  local_84 = param_2[1];
  local_80 = param_2[2];
  local_7c = param_2[3];
  local_78 = 0;
  uStack_70 = 0;
  if (0xbf < param_3) {
    local_78 = *(undefined8 *)(param_2 + 4);
  }
  if (param_3 == 0x100) {
    uStack_70 = *(undefined8 *)(param_2 + 6);
  }
  uVar2 = param_3 - 0x80 >> 6;
  *param_1 = ((char)uVar2 + '\x06') * '\x02';
  FUN_1e5dd1356f0(&local_78,local_b8 + 0xc,local_b8 + (ulonglong)uVar2 * 4,&local_78);
  if (uVar2 < 2) {
    uVar2 = uVar2 + 1;
    FUN_1e5dd135470(local_68,&local_78,local_b8 + (ulonglong)uVar2 * 4,local_b8 + 0xc);
    if (1 < uVar2) {
      uVar2 = 0;
      goto LAB_1e5dd136c37;
    }
  }
  else {
    uVar2 = 0;
    FUN_1e5dd135470(local_68,&local_78,local_b8,local_b8 + 0xc);
  }
  uVar2 = uVar2 + 1;
LAB_1e5dd136c37:
  FUN_1e5dd1356f0(local_58,local_68,local_b8 + (ulonglong)uVar2 * 4,&local_78);
  uVar2 = 1;
  puVar3 = local_b8 + 0xc;
  lVar5 = 4;
  do {
    pcVar1 = param_1 + (longlong)puVar3 + (0x84 - (longlong)(local_b8 + 0xc));
    puVar4 = local_b8 + (ulonglong)(uVar2 & 3) * 4 + 0xc;
    FUN_1e5dd135970(pcVar1 + -0x80,puVar3,puVar4,0x6d);
    FUN_1e5dd135970(pcVar1 + -0x40,puVar3,puVar4,0x61);
    FUN_1e5dd135970(pcVar1,puVar3,puVar4,0x3d);
    FUN_1e5dd135970(pcVar1 + 0x40,puVar3,puVar4,0x1f);
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  FUN_1e5dd135970(param_1 + 0x104,local_b8 + 0xc,&local_78,0x13);
  FUN_1e5dd1016b0(local_b8 + 0xc,0x40);
  return 0;
}

